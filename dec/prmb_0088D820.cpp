// NEAR MISSES: the original keeps redundant masks ("and r, 0x1f" twice, even though the value comes from a
// 16 bit movzx) which cl 7.1 folds away in every source form tried (inline helpers, macros, int/uint16 types);
// register allocation of the loop prologue then differs as well. 8888To565 0x0088D820, 565To565Swapped
// 0x0088F250, 565To1555Swapped 0x0088E0B0.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
inline uint32_t MkG(uint32_t x) { return x & 0x7e0; }
inline uint32_t Mk2(uint32_t m, uint32_t x) { return x & m; }
inline uint32_t Mk(uint32_t x) { return x; }
extern bool gFirst8888To565;   // 0x00B133FE
// 32 bit -> 565
#pragma code_seg(".text$0088D820")
void Convert8888To565(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
    if (gFirst8888To565)
    {
        gFirst8888To565 = false;
    }
    int y = height;
    while (y--)
    {
        const uint32_t *s = (const uint32_t *)(src + y * srcStride);
        uint16_t *d = (uint16_t *)(dst + y * dstStride);
        int x = width;
        if (x)
        {
            do
            {
                uint32_t v = *s;
                *d = Mk(MkG((v >> 5) & 0x7e0) + Mk2(0x1f, (v >> 3) & 0x1f) + Mk2(0xf800, (v >> 8) & 0xf800));
                d++;
                s++;
                x--;
            }
            while (x);
        }
    }
}


extern bool gFirst565Sw;   

#pragma code_seg(".text$0088F250")
void Convert565To565Swapped(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst565Sw)
		gFirst565Sw = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = ((v >> 11) & 0x1f) + (((v & 0x1f) << 11) & 0xf800) + (v & 0x7e0);
			d++; s++;
		}
	}
}

extern bool gFirst565To1555Sw;   // 0x00B1340A

// 565 -> 1555 with red and blue swapped
#pragma code_seg(".text$0088E0B0")
void Convert565To1555Swapped(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst565To1555Sw)
		gFirst565To1555Sw = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			uint32_t r = (v >> 11) & 0x1f;
			uint32_t g = (v >> 5) & 0x3f;
			uint32_t b = v & 0x1f;
			uint32_t g5 = (g >> 1) & 0x1f;
			*d = 0x8000 + ((g5 << 5) & 0x3e0) + (r & 0x1f) + ((b << 10) & 0x7c00);
			d++; s++;
		}
	}
}
}
#pragma code_seg()
#pragma code_seg()
