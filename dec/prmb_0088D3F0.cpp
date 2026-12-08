// Pixel-format row converters of the Direct3D 7 driver (nSGLDX7, names inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
extern bool gFirstA;  // 0x00B133F9
extern bool gFirstB;  // 0x00B133FB
extern bool gFirstC;  // 0x00B133FC

// 565 -> 1555
#pragma code_seg(".text$0088D3F0")
void Convert565To1555(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
    if (gFirstA)
    {
        gFirstA = false;
    }
    int y = height;
    while (y--)
    {
        const uint16_t *s = (const uint16_t *)(src + y * srcStride);
        uint16_t *d = (uint16_t *)(dst + y * dstStride);
        int x = width;
        if (x)
        {
            do
            {
                uint32_t v = *s;
                uint32_t g = (v >> 1) & 0x3E0;
                uint32_t r = (v >> 1) & 0x7C00;
                *d = (uint16_t)((g & 0x3E0) + (r & 0x7C00) + (v & 0x1F) + 0x8000);
                d++;
                s++;
                x--;
            }
            while (x);
        }
    }
}



#pragma code_seg(".text$0088D580")
void Convert888To1555(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirstB)
		gFirstB = false;
	int y = height;
	while (y--)
	{
		const uint8_t *s = src + y * srcStride;
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = (((s[2] << 8) + s[1]) << 8) + s[0];
			*d = (uint16_t)(((v >> 6) & 0x3E0) + ((v >> 3) & 0x1F) + ((v >> 9) & 0x7C00) + 0x8000);
			d++; s += 3;
		}
	}
}

// 1555 -> 565
#pragma code_seg(".text$0088D670")
void Convert1555To565(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirstC)
		gFirstC = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			uint32_t g = (v & 0x3E0) << 1;
			*d = (uint16_t)((((g >> 5) + g) & 0x7E0) + (((v & 0x7C00) << 1) & 0xF800) + (v & 0x1F));
			d++; s++;
		}
	}
}
}
#pragma code_seg()
#pragma code_seg()
