import re,sys
sys.path.insert(0,'tools')
d=open('work/reference.exe','rb').read()
import struct
pat=re.compile(rb'[\x20-\x7e]{6,}')
keys=[b'JPEG',b'libpng',b'inflate',b'deflate',b'Lua',b'Copyright',b'Gimex',b'GIMEX',b'Miles',b'MSS',b'T2K',b'Type Solutions',b'STLport',b'Intel',b'Microsoft',b'zlib',b'adler',b'IJG',b'Independent',b'DirectX',b'Bink',b'RAD',b'MPEG',b'LEAD',b'Dolby',b'Smacker',b'Version',b'version']
seen=set()
for m in pat.finditer(d):
    s=m.group()
    if any(k in s for k in keys) and len(s)<200:
        print('%08X %s'%(m.start(),s.decode()))
