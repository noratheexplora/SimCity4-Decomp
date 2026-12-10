//@@block 00829400
#pragma code_seg(".text$00829400")
void __cdecl FUN_00829400(int w, int h, unsigned *dst, int dstStride,
  int a5, int a6, int a7, unsigned short *src, int a9, int srcStride)
{
    {
        int k_125 = h;
        do
        {
            unsigned short *s = src;
            unsigned *d = dst;
            do
            {
                unsigned v = *s;
                unsigned g = (v & 0x7e0) << 5;
                unsigned * c_630 = *(unsigned * *)&d;
                {
                    unsigned x = (((g >> 6) + g) & 0xff00) + ((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8;
                    *d = ((x >> 5) & 0x70007) + x;
                }
                ++d;
                ++s;
            }
            while (--w);
            dst = (unsigned *)((char *)dst + dstStride);
            src = (unsigned short *)((char *)src + srcStride);
        }
        while (--k_125);
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00829400
// cleaner: volatile removed (automatic)
