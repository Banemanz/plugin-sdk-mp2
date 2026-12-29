"""Verify native primitive identity and triangle-bank branches, no game writes."""
import sys,pathlib
from scan import PE
e,d=(PE(pathlib.Path(p)) for p in sys.argv[1:3]);assert e.stamp==0x3f8fdcd0 and d.stamp==0x3f8fde13
for pe,r,h in [(e,0x69f4,'8b91280100006bc04203c2'),(e,0x6650,'8b812801000085c07501c3'),(e,0x665b,'8b892c0100002bc8'),(e,0x30a0e,'e8dd5ffdff8b7008'),(e,0x30a2a,'8b4424188b16508bceff5204'),(e,0x30ed0,'8b41088b490450'),(e,0x34750,'ff521c8b4e0489461c'),(e,0x3475b,'ff50208b4c2408894620'),(d,0x11a02,'8b461c85c08b44241c8bce7415'),(d,0xfbd3,'8b450485c0750433ffeb08'),(d,0xfbde,'8b7d082bf8c1ff02'),(d,0xfc8b,'8b049185c0795a'),(d,0xfc96,'25ffffff7f8d2c40'),(d,0xfcf2,'8d04408d2c410fb74500'),(d,0xffb3,'8b1cb98b068d1c5b')]:
    b=bytes.fromhex(h);o=pe.off(r);assert pe.b[o:o+len(b)]==b,(hex(r),h)
print('PASS primitive stride, object/output ownership, mesh buffers, four-way branch and subset bank encoding')
