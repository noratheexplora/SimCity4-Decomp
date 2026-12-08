// 16-bit 565 sprite blend span loop (4444 source); params after stride are a by-value blit descriptor
//@@block 0083F420
struct BlitP { int a5, a6, a7, a8, a9, a10; unsigned a11, a12; int a13, a14; unsigned a15, a16; int a17, a18, a19; unsigned a20; int a21; };
#pragma code_seg(".text$0083F420")
void __cdecl FUN_0083f420(unsigned *r, int n, int base, int stride, BlitP p)
{
    unsigned alpha = p.a20 >> 27;
    do
    {
        unsigned a = r[0];
        unsigned e = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned xx = a & 0xffff;
        unsigned short *d = (unsigned short *)(base + stride * y + xx * 2);
        unsigned x = (xx + p.a15) % p.a11;
        unsigned short *row = (unsigned short *)(((p.a16 + y) % p.a12) * p.a10 + p.a9);
        unsigned short *s = row + x;
        for (int c = e - a; c != 0; --c)
        {
            unsigned v = *s;
            unsigned dv = *d;
            unsigned t = (v & 0xf0) << 3;
            unsigned cv = (((t >> 4) + t) & 0x7e0) + ((v & 0xf) + (v & 0xf00) * 8) * 2;
            cv = (((cv >> 4) & 0x801) + cv) | 0xffff0000;
            *d = (unsigned short)((((((cv & 0x7e0) - (dv & 0x7e0)) * alpha + (((dv & 0xffffffe0) + 0x10) << 5)) & 0xfc00) +
                 ((((cv & 0xf81f) - (dv & 0xf81f)) * alpha + ((dv & 0xfffff81f) << 5) + 0x8010) & 0x1f03e0)) >> 5);
            ++d;
            ++s;
            if (++x >= p.a11)
            {
                s = row;
                x = 0;
            }
        }
    }
    while (--n != 0);
}
#pragma code_seg()
// submitted: exp-b; model claude-opus-5-5
// improves: 0083F420
