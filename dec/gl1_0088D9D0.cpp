typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7 {
extern bool gF88D9D0;   // 0x00B13400
#pragma code_seg(".text$0088D9D0")
void PixelProc0088D9D0(uint8_t *a0, const uint8_t *a1, int st2, int st3, int width, int height)
{
    if (gF88D9D0)
        gF88D9D0 = false;
    if (height != 0)
    {
        int n3 = -st3;
        int n2 = -st2;
        const uint8_t *sr = a0 + st3 * height;
        const uint8_t *dr = a1 + st2 * height;
        do
        {
            sr += n3;
            dr += n2;
            const uint16_t *s = (const uint16_t *)sr;
            uint16_t *d = (uint16_t *)dr;
            for (int x = width; x != 0; x--)
            {
                uint32_t v = *s;
                uint32_t r = (v & 0xF000) >> 4;
                uint32_t g = (v & 0x780) >> 3;
                uint32_t b = (v & 0x1E) >> 1;
                *d = (uint16_t)((r & 0xF00) + (g & 0xF0) + (b & 0xF) - 0x1000);
                d++;
                s++;
            }
        } while (--height != 0);
    }
}
#pragma code_seg()
}
