// Pixel-format row converters of the Direct3D 7 driver (nSGLDX7, names inferred); style as in
// ep1/src/DX7PixConv1.cpp.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
// 24 bit BGR (read as 32 bit words) -> 32 bit with red and blue swapped and alpha 0xFF
#pragma code_seg(".text$0088CCB0")
void ConvertBGR24ToRGBA8888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	int y = height;
	while (y--)
	{
		const uint8_t *s = src + y * srcStride;
		uint32_t *d = (uint32_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *(const uint32_t *)s;
			*d = ((v >> 16) & 0xff) | (((v & 0xff) | 0xff00) << 16) | (v & 0xff00);
			d++; s += 3;
		}
	}
}
}
#pragma code_seg()
