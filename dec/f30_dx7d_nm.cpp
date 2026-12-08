// nSGLDX7::cGDriver small methods, part 7 (/O2): render state setter packed into bit fields.
typedef unsigned char u8;
typedef unsigned int u32;

#define B(o) (*(u8 *)((char *)this + (o)))

struct sBits90
{
	u32 pad0 : 21;
	u32 a : 3;
	u32 b : 3;
	u32 c : 2;
	u32 d : 2;
};

struct sBits94
{
	u32 f0 : 2;
	u32 f1 : 2;
	u32 f2 : 2;
	u32 f3 : 2;
	u32 a : 2;
	u32 b : 2;
};

struct cDX7View
{
	void SetState(u32 which, u32 value);
};

#pragma code_seg(".text$008DBF70")
void cDX7View::SetState(u32 which, u32 value)
{
	u32 v;
	switch (value)
	{
	case 1:
	case 3: v = 1; break;
	case 2: v = 2; break;
	case 0: v = 0; break;
	default: v = value;
	}
	sBits90 *p90 = (sBits90 *)((char *)this + 0x90);
	sBits94 *p94 = (sBits94 *)((char *)this + 0x94);
	switch (which)
	{
	case 0: p90->c = v; B(0x1ce) = 1; return;
	case 1: p90->d = v; B(0x1ce) = 1; return;
	case 2: p94->f0 = v; B(0x1ce) = 1; return;
	case 3: p94->f1 = v; break;
	case 4: p94->f2 = v; break;
	case 5: p94->f3 = v; break;
	case 6: break;
	}
	B(0x1ce) = 1;
}
#pragma code_seg()
