// NM: MMX intrinsics version (semantics from asm). Original = C + __asm block (no 8-byte stack align, unused movq mm2, movd from named stack local); __m64 temps force and esp,-8 frame. Not matchable without inline asm. Before rel 1.00 (empty draft) -> real code, 254 vs 267 B.
#include <mmintrin.h>

struct Surf { unsigned char *bits; int pitch; int a, b, c, d; };

extern "C" __m64 DAT_00ac1b80;

#pragma code_seg(".text$008591C0")
extern "C" void FUN_008591c0(unsigned int *spans, int rows, Surf dst, Surf src,
                             unsigned int u0, unsigned int v0, int du, int dv,
                             int unused, unsigned int color, unsigned int key)
{
    do {
        unsigned int s = spans[0];
        unsigned int y = s >> 16;
        unsigned int x = s & 0xffff;
        unsigned int *d = (unsigned int *)(dst.pitch * y + dst.bits + x * 4);
        unsigned short *row = (unsigned short *)(((dv * y + v0) >> 16) * src.pitch + src.bits);
        unsigned int u = du * x + u0;
        int n = spans[1] - s;
        spans += 2;
        for (; n != 0; n--) {
            unsigned int p = row[u >> 16];
            if ((p & 0x7fff) != key) {
                unsigned int t = ((p & 0x1f) + ((p & 0x3e0) + (p & 0x7c00) * 8 + 0x3fc0000) * 8) << 3;
                t = t + ((t >> 5) & 0x70707);
                __m64 z = _mm_setzero_si64();
                __m64 a = _mm_unpacklo_pi8(_mm_cvtsi32_si64(t), z);
                __m64 c = _mm_unpacklo_pi8(_mm_cvtsi32_si64(color), z);
                a = _mm_srli_pi16(_mm_add_pi16(_mm_mullo_pi16(a, c), DAT_00ac1b80), 8);
                *d = _mm_cvtsi64_si32(_mm_packs_pu16(a, a));
            }
            d++;
            u += du;
        }
    } while (--rows);
    _mm_empty();
}
