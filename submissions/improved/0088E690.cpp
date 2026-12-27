// Pixel-format row converter of the Direct3D 7 driver (nSGLDX7, names inferred): 1555 to 4444, red and blue swapped.
// The channels are unpacked to their place in the target, then masked and added, as in 0088D9D0 and 0088D8F0.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sChannels { uint32_t a, r, g, b; };   // the channels of one pixel, at their place in the target format
extern bool gFirst1555BGRTo4444;   // 0x00B13411

#pragma code_seg(".text$0088E690")
void Convert1555BGRTo4444(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst1555BGRTo4444)
		gFirst1555BGRTo4444 = false;
	while (height--)
	{
		const uint16_t *s = (const uint16_t *)(src + height * srcStride);
		uint16_t *d = (uint16_t *)(dst + height * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			sChannels p;
			p.a = -((v >> 15) & 1) & 0xf000;
			p.r = (v & 0x1e) << 7;
			p.g = (v >> 2) & 0xf0;
			p.b = (v >> 11) & 0xf;
			*d = (uint16_t)(p.a + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf));
			d++;
			s++;
		}
	}
}
#pragma code_seg()
}
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0088E690
