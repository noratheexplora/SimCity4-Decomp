// NM 00845590 FUN_00845590 (565 dst, 32-bit colour-keyed src, MMX modulate + 5-bit alpha blend): orig 328 B, ours 318 B. Semantics checked against the asm. Blocked: the MMX block (movd from a 4-byte local, pxor mm7, dead movq mm2,[0xAC1B80], emms) is inline __asm in the original; any __m64 intrinsic forces cl 7.1 to emit an ebp frame with and esp,-8, which the original lacks. Best before: a 1-byte 'ret' stub.
#include <mmintrin.h>

extern __m64 DAT_00ac1b80;

#pragma code_seg(".text$00845590")
void __cdecl FUN_00845590(unsigned int *spans, int count,
    unsigned char *dst, int dstPitch, int d2, int d3, int d4, int d5,
    unsigned char *src, int srcPitch, int s2, int s3, int s4, int s5,
    int e0, int e1, int e2, int e3, int e4,
    unsigned int color, unsigned int key)
{
    do {
        unsigned int a = spans[0];
        unsigned int b = spans[1];
        spans += 2;
        unsigned short *d = (unsigned short *)(dst + (a >> 16) * dstPitch + (a & 0xffff) * 2);
        unsigned int *s = (unsigned int *)(src + (a >> 16) * srcPitch + (a & 0xffff) * 4);
        for (int n = b - a; n != 0; n--) {
            unsigned int p = *s & 0xffffff;
            if (p != key) {
                __m64 z = _mm_setzero_si64();
                __m64 m0 = _mm_unpacklo_pi8(_mm_cvtsi32_si64(p + 0xff000000), z);
                __m64 m1 = _mm_unpacklo_pi8(_mm_cvtsi32_si64(color), z);
                m0 = _mm_mullo_pi16(m0, m1);
                m0 = _mm_add_pi16(m0, DAT_00ac1b80);
                m0 = _mm_srli_pi16(m0, 8);
                m0 = _mm_packs_pu16(m0, m0);
                unsigned int c = _mm_cvtsi64_si32(m0);
                unsigned int al = c >> 27;
                c = ((c & 0xf800f8) * 0x21 + (c & 0xfc00) * 8) >> 8;
                unsigned int v = *d;
                *d = (unsigned short)(((((c & 0x7e0) - (v & 0x7e0)) * al + ((v & ~0x1f) + 0x10) * 32) & 0xfc00)
                    + ((((c & 0xf81f) - (v & 0xf81f)) * al + 0x8010 + (v & ~0x7e0) * 32) & 0x1f03e0) >> 5);
            }
            s++;
            d++;
        }
    } while (--count);
    _mm_empty();
}
#pragma code_seg()
