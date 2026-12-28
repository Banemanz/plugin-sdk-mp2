"""Verify native light records against supplied Steam PC original binaries.
Usage: python tools/check_native_lights.py e2mfc.dll e2_d3d8_driver_mfc.dll
"""
import pathlib, struct, sys
from scan import PE
engine,driver=(PE(pathlib.Path(p)) for p in sys.argv[1:3])
assert engine.stamp==0x3f8fdcd0 and driver.stamp==0x3f8fde13
def check(pe,r,h):
    expected=bytes.fromhex(h);o=pe.off(r)
    assert pe.b[o:o+len(expected)]==expected,(hex(r),h)
for r,h in [(0x133a5,'c706bc310410'),(0x13ac5,'c706a4320410'),(0x140ec,'c7067c330410'),(0x13ae0,'c786480100000000c842'),(0x14134,'c786600100000000c842'),(0x1413e,'c78668010000920a863f'),(0x14148,'c78664010000920a063f'),(0x13900,'d98148010000c3'),(0x2650,'8d415cc3'),(0x13ef6,'81c154010000'),(0x13f56,'81c148010000')]:
    check(engine,r,h)
for r,p in [(0x431bc,0x13300),(0x432a4,0x13a20),(0x4337c,0x13fa0)]:
    assert struct.unpack_from('<I',engine.b,engine.off(r+0x60))[0]==engine.base+p
for r,h in [(0x72f7,'d98624010000'),(0x7339,'d98634010000'),(0x7374,'8a86ec000000c0e805a801'),(0x7385,'8b8e8c000000'),(0x73a3,'8b8690000000'),(0x73c0,'8b9694000000'),(0x73ff,'8b8648010000'),(0x758f,'8d8e48010000'),(0x75c4,'83c668'),(0x75cd,'e82ef4ffff'),(0x75d7,'e884feffff'),(0x77a9,'8d8648010000'),(0x77da,'8d5668'),(0x77e3,'e818f2ffff'),(0x77ed,'e86efcffff'),(0x7820,'8b8664010000'),(0x782b,'8b8e68010000'),(0x7862,'8b9660010000'),(0x6a0b,'d900d80ad900d84a04d900d84a08')]:
    check(driver,r,h)
assert struct.unpack_from('<f',driver.b,driver.off(0x59788))[0]==255.0
print('PASS native light vtables, prepare slots, local/world position, color divisor, ranges, spot angles and world direction transform')
