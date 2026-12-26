// Pixel-format row converters of the Direct3D 7 driver (nSGLDX7, names inferred), like DX7PixConv2.cpp:
// 16 and 24 bit sources, some with red and blue swapped, cut down to 4444 or 565.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sChannels { uint32_t r, g, b; };   // the channels of one pixel, at their place in the target format
extern bool gFirst565To4444;   // 0x00B13400
extern bool gFirst888To4444;   // 0x00B13402
extern bool gFirst4444BGRTo565;   // 0x00B1340F
extern bool gFirst565BGRTo4444;   // 0x00B13412
extern bool gFirst4444BGRTo4444;   // 0x00B13413
extern bool gFirst888BGRTo4444;   // 0x00B13414

#pragma code_seg(".text$0088D9D0")
void Convert565To4444(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst565To4444)
		gFirst565To4444 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			sChannels p;
			p.r = (v >> 4) & 0xf00;
			p.g = (v >> 3) & 0xf0;
			p.b = (v >> 1) & 0xf;
			*d = (uint16_t)((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000);   // alpha 0xf000
			d++;
			s++;
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$0088DAE0")
void Convert888To4444(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst888To4444)
		gFirst888To4444 = false;
	int y = height;
	while (y--)
	{
		const uint8_t *s = src + y * srcStride;
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = (((s[2] << 8) + s[1]) << 8) + s[0];
			sChannels p;
			p.r = (v >> 12) & 0xf00;
			p.g = (v >> 8) & 0xf0;
			p.b = (v >> 4) & 0xf;
			*d = (uint16_t)((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000);   // alpha 0xf000
			d++;
			s += 3;
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$0088E4F0")
void Convert4444BGRTo565(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst4444BGRTo565)
		gFirst4444BGRTo565 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			uint32_t green = (v & 0xf0) << 3;
			uint32_t pixel = (((green >> 4) + green) & 0x7e0) + ((v & 0xf) << 12) + ((v >> 7) & 0x1e);
			*d = (uint16_t)(pixel + ((pixel >> 4) & 0x801));
			d++;
			s++;
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$0088E770")
void Convert565BGRTo4444(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst565BGRTo4444)
		gFirst565BGRTo4444 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			sChannels p;
			p.r = (v & 0x1e) << 7;
			p.g = (v >> 3) & 0xf0;
			p.b = (v >> 12) & 0xf;
			*d = (uint16_t)((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000);   // alpha 0xf000
			d++;
			s++;
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$0088E840")
void Convert4444BGRTo4444(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst4444BGRTo4444)
		gFirst4444BGRTo4444 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			sChannels p;
			p.g = v;   // alpha and green stay in place
			p.r = (v & 0xf) << 8;
			p.b = (v >> 8) & 0xf;
			*d = (uint16_t)((p.g & 0xf0f0) + (p.r & 0xf00) + (p.b & 0xf));
			d++;
			s++;
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$0088E900")
void Convert888BGRTo4444(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst888BGRTo4444)
		gFirst888BGRTo4444 = false;
	int y = height;
	while (y--)
	{
		const uint8_t *s = src + y * srcStride;
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = (((s[2] << 8) + s[1]) << 8) + s[0];
			sChannels p;
			p.r = (v & 0xf0) << 4;
			p.g = (v >> 8) & 0xf0;
			p.b = (v >> 20) & 0xf;
			*d = (uint16_t)((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000);   // alpha 0xf000
			d++;
			s += 3;
		}
	}
}
#pragma code_seg()
}
// submitted: noratheexplora; model Claude Opus 5.6
