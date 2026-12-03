typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
extern bool gF88ECB0_0088ECB0;   // 0x00B13418
#pragma code_seg(".text$0088ECB0")
void PixelProc0088ECB0_0088ECB0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
    if (gF88ECB0_0088ECB0)
    {
        gF88ECB0_0088ECB0 = false;
    }
    int y = height;
    while (y--)
    {
        const uint16_t *s = (const uint16_t *)(src + y * srcStride);
        uint8_t *d = dst + y * dstStride;
        for (int x = width; x; x--)
        {
            uint32_t v = *s;
            uint32_t t = ((((v & 0xF) << 12) + (v & 0xF0)) << 8) + ((v >> 4) & 0xF0);
            t = (t + ((t >> 4) & 0xF0F0F)) | 0xFF000000;
            d[0] = (uint8_t)t;
            uint32_t c_162 = t;
            d[1] = (uint8_t)(c_162 >> 8);
            d[2] = (uint8_t)(c_162 >> 16);
            d += 3;
            s++;
        }
    }
}
#pragma code_seg()
}
