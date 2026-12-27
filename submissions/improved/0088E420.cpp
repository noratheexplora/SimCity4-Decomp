// Pixel-format row converter of the Direct3D 7 driver (nSGLDX7, names inferred): 1555 to 565, red and blue swapped.
// The channels are unpacked to their place in the target, then masked and added, as in 0088D9D0 and 0088D8F0.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sChannels { uint32_t r, g, b; };   // the channels of one pixel, at their place in the target format
extern bool gFirst1555BGRTo565;   // 0x00B1340E

#pragma code_seg(".text$0088E420")
void Convert1555BGRTo565(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst1555BGRTo565)
		gFirst1555BGRTo565 = false;
	while (height--)
	{
		const uint16_t *s = (const uint16_t *)(src + height * srcStride);
		uint16_t *d = (uint16_t *)(dst + height * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			uint32_t green = (v & 0x3e0) << 1;
			sChannels p;
			p.r = (v & 0x1f) << 11;
			p.g = green + (green >> 5);   // the sixth bit repeats the top bit
			p.b = (v >> 10) & 0x1f;
			*d = (uint16_t)((p.r & 0xf800) + (p.g & 0x7e0) + (p.b & 0x1f));
			d++;
			s++;
		}
	}
}
#pragma code_seg()
}
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0088E420
