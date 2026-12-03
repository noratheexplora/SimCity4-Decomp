#include <math.h>
// Colour space conversions (inferred names): HSV/HSL <-> RGB, byte and float variants.
typedef unsigned char u8;
#define INV255 0.00392156862745098

// float to int by fistp (a small inline asm helper, as the original appears to use)
inline int FistB(float x)
{
	int r;
	__asm
	{
		fld x
		fistp r
	}
	return r;
}


#pragma code_seg(".text$0098A1F0")
void __cdecl HsvToRgb98A1F0(u8 h, u8 s, u8 v, u8 *r, u8 *g, u8 *b)
{
	if (s == 0)
	{
		*b = *g = *r = v;
		return;
	}
	float hf = h * 0.0234375f;
	float sf = s * 0.003921569f;
	float vf = v * 0.003921569f;
	int i = (int)hf;
	float f = hf - i;
	float p = (1.0f - sf) * vf;
	float q = (1.0f - sf * f) * vf;
	float t = (1.0f - sf * (1.0f - f)) * vf;
	float rr, gg, bb;
	switch (i)
	{
	case 0:
		rr = vf; gg = t; bb = p;
		break;
	case 1:
		rr = q; gg = vf; bb = p;
		break;
	case 2:
		rr = p; gg = vf; bb = t;
		break;
	case 3:
		rr = p; gg = q; bb = vf;
		break;
	case 4:
		rr = t; gg = p; bb = vf;
		break;
	default:
		rr = vf; gg = p; bb = q;
		break;
	}
	*r = (u8)FistB(rr * 255);
	*g = (u8)FistB(gg * 255);
	*b = (u8)FistB(bb * 255);
}

#pragma code_seg(".text$0098A3D0")
void __cdecl HsvToRgb98A3D0(float h, float s, float v, u8 *r, u8 *g, u8 *b)
{
	if (s == 0)
	{
		*r = (u8)FistB(v * 255);
		*g = (u8)FistB(v * 255);
		*b = (u8)FistB(v * 255);
		return;
	}
	if (h == 360.0f)
		h = 360.0f;
	float hf = h * 0.016666668f;
	int i = (int)hf;
	float f = hf - i;
	float p = (1.0f - s) * v;
	float q = (1.0f - s * f) * v;
	float t = (1.0f - s * (1.0f - f)) * v;
	float rr, gg, bb;
	switch (i)
	{
	case 0:
		rr = v; gg = t; bb = p;
		break;
	case 1:
		rr = q; gg = v; bb = p;
		break;
	case 2:
		rr = p; gg = v; bb = t;
		break;
	case 3:
		rr = p; gg = q; bb = v;
		break;
	case 4:
		rr = t; gg = p; bb = v;
		break;
	default:
		rr = v; gg = p; bb = q;
		break;
	}
	*r = (u8)FistB(rr * 255);
	*g = (u8)FistB(gg * 255);
	*b = (u8)FistB(bb * 255);
}

#pragma code_seg()
