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


#pragma code_seg(".text$0098A9A0")
int __cdecl Hue2RGB98A9A0(float n1, float n2, float hue)
{
	if (hue > 360.0)
		hue -= 360.0;
	else if (hue < 0.0)
		hue += 360.0;
	if (hue < 60.0)
		return (int)(((n2 - n1) * hue / 60.0 + n1) * 255.0);
	if (hue < 180.0)
		return (int)(n2 * 255);
	if (hue < 240.0)
		return (int)(((n2 - n1) * (240.0 - hue) / 60.0 + n1) * 255.0);
	return (int)(n1 * 255);
}

#pragma code_seg()
