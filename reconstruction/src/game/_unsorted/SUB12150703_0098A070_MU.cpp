// Float colour conversions (inferred names)
typedef unsigned char u8_0098A070;
#pragma code_seg(".text$0098A070")
void __cdecl RgbToHsvF_0098A070(u8_0098A070 r, u8_0098A070 g, u8_0098A070 b, float *h, float *s, float *v)
{
	u8_0098A070 mx = r;
	if (g > mx)
		mx = g;
	if (b > mx)
		mx = b;
	u8_0098A070 mn = r;
	if (g < mn)
		mn = g;
	if (b < mn)
		mn = b;
	float fmx = (float)mx;
	*v = fmx;
	if (mx != 0)
		*s = (float)(u8_0098A070)((fmx - (float)mn) / fmx);
	else
		*s = 0;
	if (*s == 0.0f)
	{
		*h = 0;
		return;
	}
	float d = (float)(mx - mn);
	if (r == mx)
		*h = (float)(g - b) / d;
	else if (g == mx)
		*h = (float)(b - r) / d + 2.0f;
	else if (b == mx)
		*h = (float)(r - g) / d + 4.0f;
	*h = *h * 60.0f;
	if (*h < 0.0f)
		*h = *h + 360.0f;
}
#pragma code_seg()
// submitted: noratheexplora
