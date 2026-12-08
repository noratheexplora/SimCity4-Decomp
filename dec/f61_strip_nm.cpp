// Index list builders of the Direct3D 7 driver (nSGLDX7, names inferred): expand
// a triangle strip or fan of 8/16/32-bit source indices into 16-bit triangle lists
// while tracking the smallest and largest index.
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

namespace nSGLDX7
{

#pragma code_seg(".text$00882690")
void StripToList8(int count, const uint8_t *in, uint16_t *out, uint32_t *pmin, uint32_t *pmax)
{
	uint32_t mn, mx;
	uint32_t n = count * 3 - 6;
	uint8_t a = *in++;
	uint8_t b = *in++;
	if (a < b) { mn = a; mx = b; } else { mn = b; mx = a; }
	for (uint32_t i = 0; i < n; i += 3)
	{
		uint8_t c = *in++;
		out[i] = a; out[i+1] = b; out[i+2] = c;
		if (c > mx) mx = c; else if (c < mn) mn = c;
		if (i & 1) b = c; else a = c;
	}
	*pmin = mn;
	*pmax = mx;
}
}
#pragma code_seg()
