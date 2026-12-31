"""Cross-compile actual checkout source to Windows x86 COFF (no game binaries needed).

This is a compile-only check, not Windows linking or an in-game test. Use an actual
checkout; don't substitute generated class headers. clang++ must support MSVC x86.
"""
import argparse
import concurrent.futures
import pathlib
import subprocess
import sys
import tempfile


def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('--clang',default='clang++')
    p.add_argument('--jobs',type=int,default=4)
    p.add_argument('--root',type=pathlib.Path,default=pathlib.Path(__file__).resolve().parents[1])
    p.add_argument('--output',type=pathlib.Path,help='Keep generated COFF objects in this directory')
    a=p.parse_args()
    if a.jobs<1 or a.jobs>64:p.error('--jobs must be 1..64')
    root=a.root.resolve()
    if not (root/'plugin_mp2.h').is_file() or not (root/'CMakeLists.txt').is_file():p.error('root must be the mp2 source directory of a checkout')
    units=sorted((root/'game_mp2').glob('*.cpp'))+sorted((root/'shared').glob('*.cpp'))+sorted((root/'examples').glob('*.cpp'))
    units += [root/'tests'/n for n in ('headers.cpp','expansion_headers.cpp','named_symbol_headers.cpp') if (root/'tests'/n).is_file()]
    if not units:p.error('no source units found')
    with tempfile.TemporaryDirectory(prefix='mp2-x86-') as tmp:
        dest=a.output.resolve() if a.output else pathlib.Path(tmp)
        dest.mkdir(parents=True,exist_ok=True)
        def compile_unit(src):
            rel=src.relative_to(root);out=dest/rel.with_suffix('.obj');out.parent.mkdir(parents=True,exist_ok=True)
            cmd=[a.clang,'--target=i686-pc-windows-msvc','-std=c++17','-O2','-I',str(root),'-c',str(src),'-o',str(out)]
            try:
                r=subprocess.run(cmd,capture_output=True,text=True,timeout=120)
                if r.returncode:return rel,False,r.stdout+r.stderr
                if not out.is_file() or out.read_bytes()[:2]!=b'\x4c\x01':return rel,False,'Expected Intel i386 COFF object'
                return rel,True,r.stderr
            except (OSError,subprocess.TimeoutExpired) as exc:return rel,False,str(exc)
        passed=0
        with concurrent.futures.ThreadPoolExecutor(max_workers=a.jobs) as pool:
            for rel,ok,diagnostic in pool.map(compile_unit,units):
                print(('PASS ' if ok else 'FAIL ')+str(rel))
                if diagnostic.strip():print(diagnostic.rstrip())
                passed+=int(ok)
        print(f'{passed}/{len(units)} actual checkout translation units compiled as Windows x86 COFF; no link or runtime validation.')
        return 0 if passed==len(units) else 1

if __name__=='__main__':sys.exit(main())
