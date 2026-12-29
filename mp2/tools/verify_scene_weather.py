"""Verify selected Steam renderer evidence against your own original binaries.
Usage: python tools/verify_scene_weather.py GAME_DIRECTORY [DRIVER_DLL]
"""
import pathlib, re, struct, sys
from scan import PE

root = pathlib.Path(__file__).resolve().parents[1]
folder = pathlib.Path(sys.argv[1])
paths = {p.name.lower(): p for p in folder.iterdir() if p.is_file()}
if len(sys.argv)>2:
    paths["e2_d3d8_driver_mfc.dll"] = pathlib.Path(sys.argv[2])
stamps={"e2mfc.dll":0x3f8fdcd0,"e2_d3d8_driver_mfc.dll":0x3f8fde13,
        "x_gameobjectsmfc.dll":0x3f8fddf0,"x_physicalsimulationmfc.dll":0x3f8fdd17,
        "x_shareddbmfc.dll":0x3f8fdcfa,"x_modesmfc.dll":0x3f8fdd5f,"x_helpersmfc.dll":0x3f8fdce0}
modules={name:PE(paths[name]) for name in stamps}
for name,pe in modules.items():
    assert pe.stamp==stamps[name],name
def check(pe,r,hexbytes):
    expected=bytes.fromhex(hexbytes)
    off=pe.off(r)
    assert pe.b[off:off+len(expected)]==expected,(hex(r),hexbytes)
e=modules["e2mfc.dll"]
d=modules["e2_d3d8_driver_mfc.dll"]
g=modules["x_gameobjectsmfc.dll"]
for r,h in [(0x19526,'8b4134'),(0x19534,'894138'),(0x1953d,'898248010000'),(0x19556,'8b413c'),(0x19564,'894140'),(0x1956d,'898220010000'),(0x1a6f5,'894b44'),(0x1a735,'89733489733889733c897340'),(0x1a839,'8b733c'),(0x1a83c,'bf02000000'),(0x1a84a,'ff52608bb62001000047'),(0x1b310,'8b811c010000c3'),(0x6410,'8b9154010000'),(0x2c05,'668b86ec000000c1e80ca801'),(0x2c18,'d986cc000000'),(0x13a0,'8b4130c3')]:
    check(e,r,h)
for r in (0x13308,0x13a28,0x13fa8):
    check(e,r,'89be1c010000')
for r,h in [(0x7436,'ff92b0000000'),(0x7660,'ff91b0000000'),(0x7899,'ff91b0000000'),(0x7448,'ff90b8000000'),(0x1175e,'ff91b8000000'),(0x11777,'ff91b8000000'),(0x1ed6c,'8b864c01000085c0740f8b5050'),(0x2009e,'8b86000100008b108d8e080100005150ff5238'),(0x1eeb8,'8b860001000085c0742a8b0850ff5108')]:
    check(d,r,h)
for r,h in [(0xc6640,'568bf18a8695020000'),(0xc665c,'8bbec0020000'),(0xc6673,'8b86c0020000'),(0xc5e01,'8b89c0020000'),(0xc5b30,'8b81d0020000c3'),(0xc5b40,'8b8190020000c3'),(0xc5e30,'8b81f0020000c3')]:
    check(g,r,h)
for r,v in [(0x1247cc,0xce430),(0x1247d0,0xc6640),(0x1247d4,0xc5e00)]:
    assert struct.unpack_from('<I',g.b,g.off(r))[0]==g.base+v
def export_rva(pe,symbol):
    for name,ordinal,rva,forwarder in pe.exports():
        if name==symbol and not forwarder:
            return int(rva,16) if isinstance(rva,str) else rva
    raise AssertionError(symbol)
assert export_rva(g,"?getObjectToRender@X_LevelRuntimeDynamicObject@@UAEPAVP_BaseObject@@_NPAVP_Camera@@@Z")==0xc6640
header=(root/"research/metadata/weather.txt").read_text()
rows=re.findall(r'\{"([^"]+)","([^"]+)",(0x[0-9a-f]+),(0x[0-9a-f]+)\}',header)
assert len(rows)==26
for name,symbol,r,p in rows:
    pe=modules[name.lower()]
    rva=int(r,16)
    assert export_rva(pe,symbol)==rva,(name,symbol)
    assert struct.unpack_from('<I',pe.b,pe.off(rva))[0]==int(p,16),(name,symbol)
print("PASS scene lists, native slots, dynamic object vtable, lifecycle sites and 26 named exports")

# Native hierarchy and bounds dispatch; verified original Steam instructions.
for r,h in [(0x3a54,'8b8f0001000085c97405'),(0x3a73,'8b870001000085c07423'),(0x2dc3,'8b8600010000'),(0x2e1a,'898600010000'),(0x2c13,'8b16ff5238'),(0x2c18,'d986cc000000')]:
    check(e,r,h)
check(g,0xc5e00,'518b89c00200008b01ff5028d91c24d9042459c3')
print('PASS parent transform/attachment, dirty radius update and display radius virtual dispatch')
