// Colour-modulating row blitters of the Direct3D 7 driver (nSGLDX7, names inferred):
// each destination pixel is the source pixel multiplied channel by channel with a colour.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{

#pragma code_seg(".text$008D09C0")
void Modulate888(uint8_t *dst, int dstStride, const uint8_t *src, int srcStride, int width, int height, uint32_t color)
{
	const uint8_t *s = src;
	uint8_t *d = dst;
	dstStride -= width * 3;
	srcStride -= width * 3;
	uint32_t c2 = ((uint8_t *)&color)[2];
	uint32_t c1 = (color >> 8) & 0xff;
	uint32_t c0 = color & 0xff;
	do
	{
		int x = width;
		do
		{
			d[0] = (uint8_t)((s[0] * c0 + 0x80) >> 8);
			d[1] = (uint8_t)((s[1] * c1 + 0x80) >> 8);
			d[2] = (uint8_t)((s[2] * c2 + 0x80) >> 8);
			d += 3;
			s += 3;
		} while (--x);
		d += dstStride;
		s += srcStride;
	} while (--height);
}
}
#pragma code_seg()
