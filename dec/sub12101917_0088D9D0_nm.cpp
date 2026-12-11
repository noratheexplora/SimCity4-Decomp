typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7 {
extern bool gF88D9D0;   // 0x00B13400
#pragma code_seg(".text$0088D9D0")
#define HEAD \
void PixelProc0088D9D0(uint8_t *a0, const uint8_t *a1, int st2, int st3, int width, int height) \
{ \
    if (gF88D9D0) \
        gF88D9D0 = false; \
    if (height != 0) \
    { \
        int n3 = -st3; \
        int n2 = -st2; \
        const uint8_t *sr = a1 + st3 * height; \
        uint8_t *dr = a0 + st2 * height; \
        do \
        { \
            sr += n3; \
            dr += n2; \
            const uint16_t *s = (const uint16_t *)sr; \
            uint16_t *d = (uint16_t *)dr; \
            for (int x = width; x != 0; x--) \
            { \
                uint32_t v = *s;
#define TAIL \
                d++; s++; \
            } \
        } while (--height != 0); \
    } \
}
HEAD
	uint32_t r = (v >> 4) & 0xF00, g = (v >> 3) & 0xF0, b = (v >> 1) & 0xF;
	*d = (r & 0xF00) + (g & 0xF0) + (b & 0xF) + 0xF000;
TAIL
}
#pragma code_seg()
// submitted: f1-a; model claude-fable-5-2
// fixes-bug: source and destination pointers were swapped (original reads arg1 with stride arg3, writes arg0 with stride arg2)
// improves: 0088D9D0
