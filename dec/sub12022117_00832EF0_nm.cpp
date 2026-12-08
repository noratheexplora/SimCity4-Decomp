// 16-bit 1555 sprite blend span loop; params after stride are a by-value blit descriptor (keeps a20's slot from being reused)
//@@block 00832EF0
struct BlitP { int a5, a6, a7, a8, a9, a10; unsigned a11, a12; int a13, a14; unsigned a15, a16; int a17, a18, a19; unsigned a20, key; };
#pragma code_seg(".text$00832EF0")
void __cdecl FUN_00832ef0(unsigned *r, int n, int base, int stride, BlitP p)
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
            if ((v & 0xfff) != p.key)
            {
                unsigned dv = *d;
                unsigned t = (v & 0x8000) + ((v & 0xf) + ((v & 0xf0) + (v & 0xf00) * 2) * 2) * 2;
                unsigned cv = (((t >> 4) & 0x421) + t) | 0xffff0000;
                *d = (unsigned short)(((((((cv & 0x3e0) - (dv & 0x3e0)) * alpha + (((dv & 0xffffffe0) + 0x10) << 5)) & 0x7c00) +
                     ((((cv & 0x7c1f) - (dv & 0x7c1f)) * alpha + ((dv & 0xfffffc1f) << 5) + 0x4010) & 0xf83e0)) >> 5) | 0x8000);
            }
            ++d;
            ++s;
            if (++x >= p.a11)
            {
                x = 0;
                s = row;
            }
        }
    }
    while (--n != 0);
}
#pragma code_seg()

// submitted: exp-b; model claude-opus-5-5
// improves: 00832EF0
