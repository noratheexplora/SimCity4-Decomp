// NM 008D1030 DecodeDXT1: orig 523 B; DXT1 (S3TC) blocks to 32-bit pixels via the 4x4 writer at 0x8D0FD0

void __stdcall WriteBlock4x4(unsigned int *dst, unsigned int pitch, unsigned int idx, unsigned int *pal);   // 0x008D0FD0

#pragma code_seg(".text$008D1030")
void __cdecl DecodeDXT1(unsigned int *dst, int pitch, unsigned short *src, int spitch, int w, int h)
{
    if (!w)
    {
        return;
    }
    if (h == 0)
    {
        return;
    }
    unsigned int *out = dst;
    const unsigned short *in = src;
    int dskip = (pitch - w * 4) * 4;
    int sskip = (spitch - w) * 8;
    do
    {
        long n = w;
        do
        {
            unsigned int pal[4];
            unsigned short c0 = in[0];
            unsigned short c1 = in[1];
            unsigned int rb0 = (((c0 & 0xf800) << 5) + (c0 & 0x1f)) << 3;
            rb0 += rb0 >> 5;
            unsigned int g0 = c0 & 0x7e0;
            g0 = (g0 << 5) + (g0 >> 1);
            unsigned int col0 = (((g0 ^ rb0) & 0xff00) ^ rb0) | 0xff000000;
            unsigned int rb1 = (((c1 & 0xf800) << 5) + (c1 & 0x1f)) << 3;
            rb1 += rb1 >> 5;
            unsigned int g1 = c1 & 0x7e0;
            g1 = (g1 << 5) + (g1 >> 1);
            unsigned int col1 = (((g1 ^ rb1) & 0xff00) ^ rb1) | 0xff000000;
            pal[0] = col0;
            pal[1] = col1;
            if (c0 > c1)
            {
                unsigned int h1 = (col1 >> 8) & 0xff00ff;
                unsigned int h0 = (col0 >> 8) & 0xff00ff;
                unsigned int l0 = col0 & 0xff00ff;
                unsigned int l1 = col1 & 0xff00ff;
                unsigned int x = h0 * 0xab + h1 * 0x55;
                unsigned int y = h1 * 0xab + h0 * 0x55;
                unsigned int m0 = l0 * 0xab + l1 * 0x55 + 0x800080;
                unsigned int m1 = l1 * 0xab + l0 * 0x55 + 0x800080;
                pal[2] = ((((m0 >> 8) ^ (x + 0xff800080)) & 0xff00ff) ^ (x + 0x800080));
                unsigned int yCopy = y;
                pal[3] = ((((m1 >> 8) ^ (yCopy + 0xff800080)) & 0xff00ff) ^ (yCopy + 0x800080));
            }
            else
            {
                pal[2] = (col0 | col1) - (((col0 ^ col1) >> 1) & 0x7f7f7f7f);
                pal[3] = 0;
            }
            WriteBlock4x4(out, pitch, *(const unsigned int *)(in + 2), pal);
            out += 4;
            in += 4;
        }
        while (--n);
        out = (unsigned int *)((char *)out + dskip);
        in = (const unsigned short *)((const char *)in + sskip);
    }
    while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft added the source row skip before each row (also before the first row); the original adds it after the inner loop, and keeps dst/src in local copies
// improves: 008D1030
