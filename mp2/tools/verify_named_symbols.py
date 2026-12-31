"""Reproduce and byte-check the complete symbol index and generated new classes.

Only reads owned game binaries and SDK sources. Requires LLVM 19 on Linux x86-64.
"""
import argparse, hashlib, pathlib, subprocess, sys, tempfile

def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('game_dir',type=pathlib.Path);ap.add_argument('--sdk',type=pathlib.Path,default=pathlib.Path(__file__).resolve().parents[1]);ap.add_argument('--llvm-lib',default='libLLVM.so.19.1');a=ap.parse_args();root=a.sdk.resolve()
    with tempfile.TemporaryDirectory(prefix='mp2-named-') as d:
        dest=pathlib.Path(d)
        subprocess.run([sys.executable,str(root/'tools/generate_named_symbols.py'),str(a.game_dir.resolve()),str(root),str(dest),'--existing-list',str(root/'research/NamedSymbolBaseOwners.txt'),'--llvm-lib',a.llvm_lib],check=True)
        n=0
        for p in dest.rglob('*'):
            if not p.is_file():continue
            relative=p.relative_to(dest);other=root/relative
            if not other.is_file() or hashlib.sha256(p.read_bytes()).digest()!=hashlib.sha256(other.read_bytes()).digest():raise ValueError(f'Generated source mismatch: {relative}')
            n+=1
        print(f'PASS: {n} generated files match original PE symbols, demangled signatures, relocation masks and source wrappers byte-for-byte.')
if __name__=='__main__':main()
