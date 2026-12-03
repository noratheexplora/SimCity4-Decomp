// nSGLDX7 (/O2): reads the next index of an index source (none = counting, else ubyte/ushort/uint
// array selected by the type at +0x30). Names inferred.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define W(o) (*(u32 *)((char *)this + (o)))

struct cIdxBuf { u32 Next(); };

#pragma code_seg(".text$008DFB40")
u32 cIdxBuf::Next()
{
	u32 v;
	if (!W(0x2c))
		return W(0x34)++;
	switch (W(0x30))
	{
	case 1: v = ((u8 *)W(0x2c))[W(0x34)++]; break;
	case 3: v = ((u16 *)W(0x2c))[W(0x34)++]; break;
	case 5: v = ((u32 *)W(0x2c))[W(0x34)++]; break;
	}
	return v;
}
#pragma code_seg()
