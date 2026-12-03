// More pixel-format row converters of the Direct3D 7 driver (nSGLDX7, names inferred),
// see dec/f47_pix1.cpp: 16 bit sources (1555 / 565 / 4444, some with red and blue
// swapped) widened to 24 or 32 bit pixels; the missing low bits of each channel are
// filled by replicating its top bits (t + ((t >> 5) & mask)).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
extern bool gFirst1555To888;   // 0x00B13403
extern bool gFirst565To888;   // 0x00B13404
extern bool gFirst4444To888;   // 0x00B13405
extern bool gFirst1555To8888;   // 0x00B13408
extern bool gFirst565To8888;   // 0x00B13409
extern bool gFirst1555BGRTo888;   // 0x00B13416
extern bool gFirst565BGRTo888;   // 0x00B13417
extern bool gFirst1555BGRTo8888;   // 0x00B1341B

inline uint32_t Ra(uint32_t t) { return (t + ((t >> 5) & 0x70707)) | 0xff000000; }
inline uint32_t Rb(uint32_t t) { return (t + ((t >> 5) & 0x70007)) | 0xff000000; }
inline uint32_t Rc(uint32_t t) { return (t + ((t >> 4) & 0xf0f0f)) | 0xff000000; }
inline uint32_t Rb0(uint32_t t) { return t + ((t >> 5) & 0x70007); }
inline uint32_t Ra0(uint32_t t) { return t + ((t >> 5) & 0x70707); }
inline uint32_t G8(uint32_t g) { return (g + (g >> 6)) & 0xff00; }
inline void St3(uint8_t *d, uint32_t t) { d[0] = (uint8_t)t; d[1] = (uint8_t)(t >> 8); d[2] = (uint8_t)(t >> 16); }

#pragma code_seg(".text$0088DBD0")
void Convert1555To888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst1555To888)
		gFirst1555To888 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint8_t *d = dst + y * dstStride;
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			St3(d, Ra((((v & 0x1f) + (((v & 0x3e0) + (v & 0x7c00) * 8)) * 8)) << 3));
			d += 3; s++;
		}
	}
}

#pragma code_seg(".text$0088DCB0")
void Convert565To888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst565To888)
		gFirst565To888 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint8_t *d = dst + y * dstStride;
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			St3(d, Rb(G8((v & 0x7e0) << 5) + (((v & 0xf800) << 5) + (v & 0x1f)) * 8));
			d += 3; s++;
		}
	}
}

#pragma code_seg(".text$0088DDA0")
void Convert4444To888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst4444To888)
		gFirst4444To888 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint8_t *d = dst + y * dstStride;
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			St3(d, Rc(((((((v & 0xf00) << 4) + (v & 0xf0)) << 4) + (v & 0xf)) << 4)));
			d += 3; s++;
		}
	}
}

#pragma code_seg(".text$0088DF00")
void Convert1555To8888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst1555To8888)
		gFirst1555To8888 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint32_t *d = (uint32_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = Ra0((-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8));
			d++; s++;
		}
	}
}

#pragma code_seg(".text$0088DFD0")
void Convert565To8888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst565To8888)
		gFirst565To8888 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint32_t *d = (uint32_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = Rb0(G8((v & 0x7e0) << 5) + (((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8));
			d++; s++;
		}
	}
}

#pragma code_seg(".text$0088EAD0")
void Convert1555BGRTo888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst1555BGRTo888)
		gFirst1555BGRTo888 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint8_t *d = dst + y * dstStride;
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			St3(d, Ra(((((v & 0x1f) << 13) + (v & 0x3e0)) << 6) + ((v >> 7) & 0xf8)));
			d += 3; s++;
		}
	}
}

#pragma code_seg(".text$0088EBB0")
void Convert565BGRTo888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst565BGRTo888)
		gFirst565BGRTo888 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint8_t *d = dst + y * dstStride;
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			St3(d, Rb(G8((v & 0x7e0) << 5) + ((v >> 8) & 0xf8) + ((v & 0x1f) << 19)));
			d += 3; s++;
		}
	}
}

#pragma code_seg(".text$0088EF60")
void Convert1555BGRTo8888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst1555BGRTo8888)
		gFirst1555BGRTo8888 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint32_t *d = (uint32_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = Ra0(((((v & 0x1f) << 13) + (v & 0x3e0)) << 6) + (-(int)((v >> 15) & 1) & 0xff000000) + ((v >> 7) & 0xf8));
			d++; s++;
		}
	}
}

}  // namespace nSGLDX7
#pragma code_seg()
