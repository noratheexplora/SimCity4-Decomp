// flags: icl
#include <string.h>
void *__stdcall lib_alloc_00A20820(int n);
bool __stdcall lib_free_00A20820(void *p);
void lib_A1F530_00A20820(int w8, int h8, int w, int h, int a, int b, unsigned char *buf);
void lib_A1F3B0_00A20820(int w, int h, int a, int b, unsigned char *buf);
int __stdcall lib_A63EE0_00A20820(unsigned char *dst, unsigned char *src, int n, int *mode);
int __stdcall lib_A5B5E0_00A20820(unsigned char *dst, unsigned char *src, int n, int *mode);
struct S5_00A20820 { char pad[0x10]; int w; int h; char pad2[0x42c - 0x18]; int f42c; char pad3[8]; int f438; };
#pragma code_seg(".text$00A20820")
unsigned int lib_A20820_00A20820(S5_00A20820 *s, int a, int b, unsigned char *dst, int fmt, int strip)
{
    unsigned int len = 0;
    int mode = 0;
    unsigned int w8 = (s->w + 7) & ~7;
    unsigned int h8 = (s->h + 7) & ~7;
    int n;
    int total;
    unsigned int t;
    unsigned char *buf;
    if (fmt == 5)
        n = w8 * 4 * h8;
    else
        n = ((s->w + 3) & ~3) * 4 * ((s->h + 3) & ~3);
    total = n + 8;
    buf = (unsigned char *)lib_alloc_00A20820(total);
    if (buf) {
        int m;
        memset(buf, 0, total);
        if (s->f438 > 1 && s->f438 != 3)
            m = 0x100;
        else if (s->f438 == 3)
            m = 0x200;
        else if (s->f438 == 1)
            m = 2;
        else
            m = 0;
        if (fmt == 5) {
            if (s->f438 > 0)
                mode = 10;
            else
                mode = 8;
            lib_A1F530_00A20820(w8, h8, s->w, s->h, a, b, buf);
        } else {
            mode = m;
            lib_A1F3B0_00A20820(s->w, s->h, a, b, buf);
        }
        if (s->f42c == 3)
            len = (lib_A63EE0_00A20820(dst, buf, n, &mode) + 15) & ~15;
        else
            len = (lib_A5B5E0_00A20820(dst, buf, n, &mode) + 15) & ~15;
        t = s->w * 2 * s->h;
        dst[2] = (unsigned char)(t >> 16);
        dst[3] = (unsigned char)(t >> 8);
        dst[4] = (unsigned char)t;
        t = s->w;
        dst[6] = (unsigned char)(t >> 8);
        dst[7] = (unsigned char)t;
        lib_free_00A20820(buf);
        if (strip) {
            len -= 8;
            memcpy(dst, dst + 8, len);
            memset(dst + len, 0, 8);
        }
    }
    return len;
}
#pragma code_seg()
// submitted: n2-a; model opus
