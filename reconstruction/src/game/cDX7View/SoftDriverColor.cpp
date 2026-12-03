// nSGLDX7::cGDriver, part 2: colour packing and the clear/colour methods.
// (see w18_dxa.cpp for the naming and the stand-in view struct)
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

extern const float gFloatMin;   // 0x00A81054
extern const float gFloatMax;   // 0x00A81228

#define B(o) (*(u8 *)((char *)this + (o)))
#define W(o) (*(u32 *)((char *)this + (o)))

u32 __cdecl PackColor8DA4A0(float r, float g, float b, float a);   // 0x008DA4A0 (defined with SoftDriver1.cpp)

struct cDX7View
{
	void ClearColor(float r, float g, float b, float a);
	void ClearDepth(double depth);
};

extern unsigned __int64 gClearColor;   // 0x00B5C490 (colour in both halves)

#pragma code_seg(".text$008DA9E0")
void cDX7View::ClearColor(float r, float g, float b, float a)
{
	u32 c = PackColor8DA4A0(r, g, b, a);
	gClearColor = (unsigned __int64)c | ((unsigned __int64)c << 32);
}

extern unsigned __int64 gClearDepth;   // 0x00B16080 (16-bit depth in all four words)

#pragma code_seg(".text$008DAA20")
void cDX7View::ClearDepth(double depth)
{
	if (depth < -1.0)
		depth = -1.0;
	else if (depth > 1.0)
		depth = 1.0;
	u32 x = (u32)((depth * 0.25 + 0.75 - 0.5) * 131070.0 + 0.5);
	unsigned __int64 t = ((unsigned __int64)x << 16) | x;
	u32 v = (x << 16) | x;
	gClearDepth = v | (t << 32);
}

#pragma code_seg()
