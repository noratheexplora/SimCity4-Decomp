//@@block 00407000
#include <mmintrin.h>
extern const __m64 DAT_00bbc000[64];
extern const __m64 DAT_00bbc200[64];

// Reverse the four 16-bit words of a qword.
static __forceinline __m64 ReverseWords(__m64 x)
{
    __m64 hi = _mm_srli_si64(_mm_unpackhi_pi32(x, x), 16);
    __m64 lo = _mm_srli_si64(_mm_unpacklo_pi32(x, x), 16);
    return _mm_unpacklo_pi32(hi, lo);
}

// One output coefficient: dot product of 16 words with one table row, scaled by 2^-14.
// The previous coefficient is stored part way through, as the original schedules it.
#define DOT_ROW(row, s0, s1, s2, s3, store) \
    tmp = _mm_add_pi32(_mm_add_pi32(_mm_madd_pi16((row)[2], s2), _mm_madd_pi16((row)[0], s0)), \
                       (store, _mm_add_pi32(_mm_madd_pi16((row)[3], s3), _mm_madd_pi16((row)[1], s1)))); \
    v = (short)_mm_cvtsi64_si32(_mm_srai_pi32(_mm_add_pi32(_mm_srli_si64(tmp, 32), tmp), 14))

#pragma code_seg(".text$00407000")


void FUN_00407000(short *out1, short *out2, const __m64 *in)
{
    __m64 diff[4];
    __m64 tmp;
    short v = 0;
    {
        __m64 r3 = ReverseWords(in[7]);
        __m64 r2 = ReverseWords(in[6]);
        __m64 r1 = ReverseWords(in[5]);
        __m64 r0 = ReverseWords(in[4]);
        __m64 c_213 = r3;
        diff[0] = _mm_sub_pi16(in[0], c_213);
        __m64 c_245 = r2;
        const __m64 * c_105 = *(const __m64 * volatile*)&in;
        diff[1] = _mm_sub_pi16(c_105[1], c_245);
        diff[2] = _mm_sub_pi16(c_105[2], r1);
        __m64 s2 = _mm_add_pi16(c_105[2], r1);
        __m64 s0 = _mm_add_pi16(c_105[0], c_213);
        __m64 s1 = _mm_add_pi16(c_105[1], c_245);
        diff[3] = _mm_sub_pi16(c_105[3], r0);
        __m64 s3 = _mm_add_pi16(c_105[3], r0);
        const __m64 *t = DAT_00bbc200;
        DOT_ROW(t + 0x00, s0, s1, s2, s3, 0);
        {
            __m64 c_13 = s0;
            DOT_ROW(t + 0x0c, c_13, s1, s2, s3, out1[0x0c0] = v);
            DOT_ROW(t + 0x18, c_13, s1, s2, s3, out1[0x060] = v);
            DOT_ROW(t + 0x28, c_13, s1, s2, s3, out2[0x020] = v);
            DOT_ROW(t + 0x1c, c_13, s1, s2, s3, out1[0x040] = v);
            DOT_ROW(t + 0x04, c_13, s1, s2, s3, out1[0x100] = v);
            DOT_ROW(t + 0x10, c_13, s1, s2, s3, out1[0x0a0] = v);
            DOT_ROW(t + 0x20, c_13, s1, s2, s3, out1[0x020] = v);
            __m64 c_74 = c_13;
            DOT_ROW(t + 0x14, c_13, s1, s2, s3, out1[0x080] = v);
            DOT_ROW(t + 0x3c, c_13, s1, s2, s3, out2[0x0c0] = v);
            DOT_ROW(t + 0x24, c_74, s1, s2, s3, (out1[0] = v, out2[0] = v));
            DOT_ROW(t + 0x38, c_13, s1, s2, s3, out2[0x0a0] = v);
            DOT_ROW(t + 0x2c, c_13, s1, s2, s3, out2[0x040] = v);
            DOT_ROW(t + 0x30, c_13, s1, s2, s3, out2[0x060] = v);
            DOT_ROW(t + 0x34, c_13, s1, s2, s3, out2[0x080] = v);
        }
        DOT_ROW(t + 0x08, s0, s1, s2, s3, out1[0x0e0] = v);
    }
    {
        const __m64 *t = DAT_00bbc000;
        __m64 d1 = diff[1];
        __m64 d2 = diff[2];
        __m64 d0 = diff[0];
        __m64 d3 = diff[3];
        DOT_ROW(t + 0x00, d0, d1, d2, d3, out2[0x0e0] = v);
        DOT_ROW(t + 0x14, d0, d1, d2, d3, out1[0x070] = v);
        DOT_ROW(t + 0x04, d0, d1, d2, d3, out1[0x0f0] = v);
        DOT_ROW(t + 0x08, d0, d1, d2, d3, out1[0x0d0] = v);
        DOT_ROW(t + 0x1c, d0, d1, d2, d3, out1[0x030] = v);
        DOT_ROW(t + 0x0c, d0, d1, d2, d3, out1[0x0b0] = v);
        DOT_ROW(t + 0x18, d0, d1, d2, d3, out1[0x050] = v);
        short * c_275 = out1;
        DOT_ROW(t + 0x20, d0, d1, d2, d3, c_275[0x010] = v);
        DOT_ROW(t + 0x10, d0, d1, d2, d3, out1[0x090] = v);
        DOT_ROW(t + 0x30, d0, d1, d2, d3, out2[0x070] = v);
        DOT_ROW(t + 0x24, d0, d1, d2, d3, out2[0x010] = v);
        DOT_ROW(t + 0x34, d0, d1, d2, d3, out2[0x090] = v);
        DOT_ROW(t + 0x2c, d0, d1, d2, d3, out2[0x050] = v);
        DOT_ROW(t + 0x28, d0, d1, d2, d3, out2[0x030] = v);
        DOT_ROW(t + 0x38, d0, d1, d2, d3, out2[0x0b0] = v);
        DOT_ROW(t + 0x3c, d0, d1, d2, d3, out2[0x0d0] = v);
    }
    out2[0x0f0] = v;
}
#pragma code_seg()
