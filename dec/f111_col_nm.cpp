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
		return (int)((n1 + (n2 - n1) * hue / 60.0) * 255.0);
	if (hue < 180.0)
		return (int)(n2 * 255);
	if (hue < 240.0)
		return (int)((n1 + (n2 - n1) * (240.0 - hue) / 60.0) * 255.0);
	return (int)(n1 * 255);
}

#pragma code_seg(".text$0098A8A0")
void __cdecl HlsToRgb98A8A0(u8 h, u8 l, u8 s, u8 *r, u8 *g, u8 *b)
{
	if (s == 0)
	{
		*g = *r = *b = l;
		return;
	}
	double L = l * INV255;
	double S = s * INV255;
	double m2;
	if (L < 0.5)
		m2 = L * (S + 1.0);
	else
		m2 = L + S - L * S;
	double m1 = 2 * L - m2;
	double H = h * 1.40625;
	*r = (u8)Hue2RGB98A9A0((float)m1, (float)m2, (float)(H + 120.0));
	*g = (u8)Hue2RGB98A9A0((float)m1, (float)m2, (float)H);
	*b = (u8)Hue2RGB98A9A0((float)m1, (float)m2, (float)(H - 120.0));
}

#pragma code_seg(".text$0098AA90")
void __cdecl HlsToRgb98AA90(float h, float l, float s, u8 *r, u8 *g, u8 *b)
{
	if (fabs(s) < 0.001f)
	{
		*r = *g = *b = (u8)(l * 255);
		return;
	}
	float m2;
	if (l <= 0.5f)
		m2 = (s + 1.0f) * l;
	else
		m2 = l + s - l * s;
	float m1 = 2 * l - m2;
	*r = (u8)Hue2RGB98A9A0(m1, m2, (float)(h + 120.0));
	*g = (u8)Hue2RGB98A9A0(m1, m2, h);
	*b = (u8)Hue2RGB98A9A0(m1, m2, (float)(h - 120.0));
}

#pragma code_seg(".text$0098A700")
void __cdecl RgbToHlsF98A700(u8 r, u8 g, u8 b, float *h, float *l, float *s)
{
	u8 mx = r;
	if (g > mx)
		mx = g;
	if (b > mx)
		mx = b;
	u8 mn = r;
	if (g < mn)
		mn = g;
	if (b < mn)
		mn = b;
	float delta = (float)(mx - mn);
	double sum = mx + mn;
	double L = sum * (1.0 / 510.0);
	*l = (float)L;
	if (delta == 0.0)
	{
		*s = 0;
		*h = 0;
		return;
	}
	*s = (float)(delta / (L < 128.0f ? sum * 255.0 : 2.0 - sum / 255.0));
	if (r == mx)
		*h = (float)((g - b) / (delta * 255.0));
	else if (g == mx)
		*h = (float)((b - r) / (delta * 255.0) + 2.0);
	else if (b == mx)
		*h = (float)((r - g) / (delta * 255.0) + 4.0);
	*h = *h * 60;
	if (*h < 0)
		*h = *h + 360;
}

#pragma code_seg()
