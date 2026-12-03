typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7 {
extern bool gF88F130_0088F130;   // 0x00B1341D
#pragma code_seg(".text$0088F130")
void PixelProc0088F130_0088F130(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
    if (gF88F130_0088F130)
        gF88F130_0088F130 = false;
    int y = height;
    while (y--)
    {
        const uint16_t *s = (const uint16_t *)(src + y * srcStride);
        uint32_t *d = (uint32_t *)(dst + y * dstStride);
        for (int x = width; x; x--)
        {
            uint32_t v = *s;
            uint32_t t = (((((v & 0xF) << 4) + (v & 0xFFFFF000)) << 8) + (v & 0xF0)) << 8;
            t += (v >> 4) & 0xF0;
            *d = ((t >> 4) & 0xF0F0F0F) + t;
            d++;
            s++;
        }
    }
}
#pragma code_seg()
}
