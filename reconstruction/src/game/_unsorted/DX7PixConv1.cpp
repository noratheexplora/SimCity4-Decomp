// Pixel-format row converters of the Direct3D 7 driver (nSGLDX7, names inferred), see
// ep1/src/DX7PixelRows.cpp. Each converts a rows x width image between two pixel
// formats (4 bit channels widened by bit replication, channel swaps, table lookups).
// Loop shape: v = *s; *d = f(v); d++; s++ with the source row declared first.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sTab16 { uint16_t v; uint16_t pad; };
extern sTab16 T12DE0[]; extern sTab16 T12DE8[]; extern sTab16 T12E68[]; extern sTab16 T12EE8[];
extern bool gFirst4444To8888;    // 0x00B133F8
extern bool gFirst4444To1555;    // 0x00B133FA
extern bool gFirst4444To565;     // 0x00B133FD
extern bool gFirst4444To1555Sw;  // 0x00B1340B

// 4 bit channels -> 8 bit (each nibble n becomes n * 17)
#pragma code_seg(".text$0088D320")
void Convert4444To8888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst4444To8888)
		gFirst4444To8888 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint32_t *d = (uint32_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			uint32_t t = ((((v & 0xF000) << 4) + (v & 0xF00)) << 4);
			t = ((t + (v & 0xF0)) << 4) + (v & 0xF);
			*d = (t << 4) + t;
			d++; s++;
		}
	}
}

// 1555 -> 1555 with the red and blue tables swapped (table lookup per channel)
#pragma code_seg(".text$0088CBE0")
inline uint16_t Tab1555(uint16_t q)
{
	return T12EE8[(q >> 10) & 0x1F].v | T12E68[(q >> 5) & 0x1F].v | T12DE0[q >> 15].v | T12DE8[q & 0x1F].v;
}
void Convert1555To1555TabSwapped(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = Tab1555(v);
			d++; s++;
		}
	}
}

// 32 bit RGBA/BGRA with red and blue swapped
#pragma code_seg(".text$0088CD60")
void ConvertSwapRB8888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	int y = height;
	while (y--)
	{
		const uint32_t *s = (const uint32_t *)(src + y * srcStride);
		uint32_t *d = (uint32_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = ((v >> 16) & 0xff) | ((v & 0xff) << 16) | (v & 0xff00ff00);
			d++; s++;
		}
	}
}

// 4444 -> 1555 (alpha from bit 15; the top bit of each channel is replicated)
#pragma code_seg(".text$0088D4B0")
inline uint16_t Rep421(uint32_t t)
{
	return t + ((t >> 4) & 0x421);
}
void Convert4444To1555(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst4444To1555)
		gFirst4444To1555 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = Rep421((((v & 0xF00) * 2 + (v & 0xF0)) * 2 + (v & 0xF)) * 2 + (v & 0x8000));
			d++; s++;
		}
	}
}

// 4444 -> 565
#pragma code_seg(".text$0088D740")
inline uint16_t Rep801(uint32_t t)
{
	return t + ((t >> 4) & 0x801);
}
inline uint32_t Green6(uint32_t g)
{
	return (g + (g >> 4)) & 0x7e0;
}
void Convert4444To565(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst4444To565)
		gFirst4444To565 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = Rep801(Green6((v & 0xf0) << 3) + (((v & 0xf) + ((v & 0xf00) << 3)) << 1));
			d++; s++;
		}
	}
}

// 4444 -> 1555 with red and blue swapped
#pragma code_seg(".text$0088E180")
void Convert4444To1555Swapped(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst4444To1555Sw)
		gFirst4444To1555Sw = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = Rep421(((((v & 0xf) << 9) + (v & 0xf0)) * 4) + ((v >> 7) & 0x1e) + (v & 0x8000));
			d++; s++;
		}
	}
}

}  // namespace nSGLDX7
#pragma code_seg()
