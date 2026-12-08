#include <mmintrin.h>
extern __m64 DAT_00ac1b80;
#pragma code_seg(".text$00858360")
void __cdecl G240_00858360(const unsigned* sp, int n, int db, int dp, int a4, int a5, int a6, int a7, int sb, int spch,
    int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, unsigned col)
{
    do {
        unsigned s = sp[0];
        unsigned e = sp[1];
        unsigned y = s >> 16;
        sp += 2;
        unsigned x = s & 0xffff;
        unsigned* d = (unsigned*)(db + dp * y) + x;
        unsigned short* p = (unsigned short*)(sb + spch * y) + x;
        int cnt = e - s;
        if (cnt) {
            do {
                unsigned px = *p;
                unsigned v = ((((px & 0x3e0) + ((px & 0x7c00) << 3) + 0x3fc0000) * 8 + (px & 0x1f)) << 3);
                v = v + ((v >> 5) & 0x70707);
                __m64 z = _mm_setzero_si64();
                __m64 m = _mm_unpacklo_pi8(_mm_cvtsi32_si64(v), z);
                __m64 c = _mm_unpacklo_pi8(_mm_cvtsi32_si64(col), z);
                m = _mm_mullo_pi16(m, c);
                m = _mm_add_pi16(m, DAT_00ac1b80);
                m = _mm_srli_pi16(m, 8);
                m = _mm_packs_pu16(m, m);
                *d = _mm_cvtsi64_si32(m);
                d++; p++;
            } while (--cnt);
        }
    } while (--n);
    _mm_empty();
}
#pragma code_seg()
