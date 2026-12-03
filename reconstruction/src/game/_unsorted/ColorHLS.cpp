typedef unsigned char u8;
#pragma code_seg(".text$0098A5E0")
void __cdecl RgbToHlsImpl(u8 r, u8 g, u8 b, u8 *h, u8 *l, u8 *s)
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
	int delta = mx - mn;
	int sum = mx + mn;
	*l = (u8)(sum / 2);
	if (delta == 0)
	{
		*s = 0;
		*h = 0;
		return;
	}
	if (*l < 128)
		*s = (u8)(delta / sum);
	else
		*s = (u8)(delta / (510 - sum));
	int hue;
	if (r == mx)
		hue = (g - b) / delta;
	else if (g == mx)
		hue = (b - r) / delta + 512;
	else
		hue = (r - g) / delta + 1024;
	hue /= 6;
	if (hue < 0)
		hue += 256;
	*h = (u8)hue;
}

#pragma code_seg(".text$0098A5B0")
void __stdcall RgbToHls(u8 r, u8 g, u8 b, u8 *h, u8 *l, u8 *s)
{
	RgbToHlsImpl(r, g, b, h, l, s);
}
#pragma code_seg()
