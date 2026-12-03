# kind: R=global new, P=own operator new, A=args(0, triple), Z=arg 0
F=[(0x4A1B664E,0x5148A0,0xB8,0,0x5207A0,'R',None),
 (0xA98F9D3B,0x5145A0,0xAE8,8,0x55FB50,'R',None),(0xC98F9D17,0x5145D0,0xAE0,8,0x545500,'R',None),
 (0xC98F9D4A,0x514600,0xA9C,8,0x4FBB40,'R',None),(0xA98F9D28,0x514630,0xAD4,8,0x574860,'R',None),
 (0x896E714A,0x5148E0,0x2B8,0,0x5628F0,'A',0x55B970),(0xAA222B83,0x514660,0x2E4,0,0x5337E0,'R',None),
 (0x4A222B98,0x514680,0x2DC,0,0x544240,'R',None),(0x4A416254,0x514910,0x2C8,0,0x55B150,'A',0x557290),
 (0x8A41625A,0x514940,0x2FC,0,0x55B2F0,'A',None),(0x4A5B69ED,0x514970,0x2E4,0,0x556DB0,'A',None),
 (0xEA863423,0x5146A0,0x2B8,0,0x533BA0,'P',0x55B970),(0xAA9F4A3D,0x5146C0,0x2B8,0,0x524360,'P',0x55B970),
 (0xCBB32B0A,0x5146E0,0x2B8,0,0x5244C0,'P',0x55B970),(0xEBE0DCAD,0x514700,0x37C,0,0x54CD90,'P',0x55B970),
 (0x4C0DD224,0x514720,0x2C4,0,0x53CEC0,'P',0x55B970),(0x6C1ACDE1,0x514740,0x2D8,0,0x504F30,'R',None),
 (0x4C22AE53,0x514760,0x2FC,0,0x53CBB0,'R',None),(0x896E75AF,0x5149A0,0x270,0,0x545F20,'A',0x544890),
 (0xAA09DC28,0x5149D0,0x274,0,0x546860,'A',0x544890),(0x4A222E4D,0x514780,0x2C4,0,0x54A2A0,'Z',0x544890),
 (0x8A6E4FA4,0x5147A0,0x27C,0,0x547800,'Z',0x544890),(0xC96E75DC,0x5147C0,0x1EC,0,0x4FAC60,'R',None),
 (0x8BA98EDA,0x5147E0,0x278,0,0x53C6E0,'R',None),(0xCBEB4F62,0x514800,0x358,0,0x4FCFE0,'R',None),
 (0x096E75F5,0x514820,0xDC8,0,0x56D9A0,'R',None),(0xCA14CA03,0x514840,0x80,0,0x51AA50,'R',None),
 (0x6A1628BA,0x514860,0x6C,0,0x5181F0,'R',None),(0x4A1628C5,0x514880,0xA0,0,0x5182B0,'R',None),
 (0x0BB14381,0x5148C0,0xB00,0,0x529FD0,'R',None)]
o=['''// A game COM director (director ID 0xA9791441; name not known) with thirty
// class factories. Several classes have their own operator new (pooled
// allocators at 0x0055B970, 0x00557290 and 0x00544890), and some constructors
// take a 0 and a zeroed three-value struct.
#include "GZCOMDirectorSupport.h"

cRZCOMDllDirector *RZGetCOMDllDirector();  // 0x0087B212

struct sTriple
{
	uint32_t a, b, c;
};
''']
for c,va,size,off,ct,k,al in F:
    n='cClass%08X_%06X' % (c,ct)
    base = 'public cBasePadding<%d>, public cIGZUnknown' % off if off else 'public cIGZUnknown'
    cargs = {'R':'','P':'','A':'uint32_t arg, sTriple values','Z':'uint32_t arg'}[k]
    lines=['class %s : %s' % (n, base), '{', 'public:']
    if al: lines.append('\tstatic void *operator new(size_t size);   // 0x%08X' % al)
    lines.append('\t%s(%s);   // 0x%08X' % (n, cargs, ct))
    lines += ['\tvirtual bool QueryInterface(uint32_t iid, void **outPtr);','\tvirtual uint32_t AddRef();','\tvirtual uint32_t Release();','private:','\tuint8_t data[0x%X - 0x%X - 4];' % (size, off),'};','']
    o.append('\n'.join(lines))
o.append('''class cCOMDirectorA9791441 : public cRZCOMDllDirector
{
public:
	cCOMDirectorA9791441();
	virtual uint32_t GetDirectorID() const;
};
''')
for c,va,size,off,ct,k,al in sorted(F, key=lambda x: x[1]):
    n='cClass%08X_%06X' % (c,ct)
    a={'R':'','P':'','A':'(0, sTriple())','Z':'(0)'}[k]
    o.append('#pragma code_seg(".text$%08X")\nstatic cIGZUnknown *CreateClass%08X()\n{\n\treturn new %s%s;\n}\n' % (va,c,n,a))
o.append('#pragma code_seg(".text$00514A00")\ncCOMDirectorA9791441::cCOMDirectorA9791441()\n{\n\tRZGetCOMDllDirector();')
for c,va,size,off,ct,k,al in F:
    o.append('\tAddCls(0x%08X, CreateClass%08X);' % (c,c))
o.append('''}

#pragma code_seg(".text$00514C20")
uint32_t cCOMDirectorA9791441::GetDirectorID() const
{
	return 0xA9791441;
}

#pragma code_seg(".text$00514C30")
cRZCOMDllDirector *GetCOMDirectorA9791441()
{
	static cCOMDirectorA9791441 sDirector;
	return &sDirector;
}

#pragma code_seg()
''')
open('dec/b_dira979.cpp','w').write('\n'.join(o))
