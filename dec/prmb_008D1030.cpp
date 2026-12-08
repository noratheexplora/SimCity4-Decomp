// NM 008D1030 DecodeDXT1: orig 523 B; DXT1 (S3TC) blocks to 32-bit pixels via the 4x4 writer at 0x8D0FD0
typedef unsigned short u16;
typedef unsigned int u32;

void __stdcall WriteBlock4x4(u32 *dst, u32 pitch, u32 idx, u32 *pal);   // 0x008D0FD0

#pragma code_seg(".text$008D1030")
void __cdecl DecodeDXT1(u32 *dst, int pitch, u16 *src, int spitch, int w, int h)
{
    if (!w)
    {
        return;
    }
    if (h == 0)
    {
        return;
    }
    int sskip = (spitch - w) * 8;
    do
    {
        src = (u16 *)((char *)src + sskip);
        long n = w;
        do
        {
            u32 pal[4];
            u16 c0 = src[0];
            u16 c1 = src[1];
            u32 rb0 = (((c0 & 0xf800) << 5) + (c0 & 0x1f)) << 3;
            rb0 += rb0 >> 5;
            u32 g0 = c0 & 0x7e0;
            g0 = (g0 << 5) + (g0 >> 1);
            u32 col0 = (((g0 ^ rb0) & 0xff00) ^ rb0) | 0xff000000;
            u32 rb1 = (((c1 & 0xf800) << 5) + (c1 & 0x1f)) << 3;
            rb1 += rb1 >> 5;
            u32 g1 = c1 & 0x7e0;
            g1 = (g1 << 5) + (g1 >> 1);
            u32 col1 = (((g1 ^ rb1) & 0xff00) ^ rb1) | 0xff000000;
            pal[0] = col0;
            pal[1] = col1;
            if (c0 > c1)
            {
                u32 h1 = (col1 >> 8) & 0xff00ff;
                u32 h0 = (col0 >> 8) & 0xff00ff;
                u32 l0 = col0 & 0xff00ff;
                u32 l1 = col1 & 0xff00ff;
                u32 x = h0 * 0xab + h1 * 0x55;
                u32 y = h1 * 0xab + h0 * 0x55;
                u32 m0 = l0 * 0xab + l1 * 0x55 + 0x800080;
                u32 m1 = l1 * 0xab + l0 * 0x55 + 0x800080;
                pal[2] = ((((m0 >> 8) ^ (x + 0xff800080)) & 0xff00ff) ^ (x + 0x800080));
                u32 c_57 = y;
                pal[3] = ((((m1 >> 8) ^ (c_57 + 0xff800080)) & 0xff00ff) ^ (c_57 + 0x800080));
            }
            else
            {
                pal[2] = (col0 | col1) - (((col0 ^ col1) >> 1) & 0x7f7f7f7f);
                pal[3] = 0;
            }
            WriteBlock4x4(dst, pitch, *(u32 *)(src + 2), pal);
            dst += 4;
            src += 4;
        }
        while (--n);
        dst = (u32 *)((char *)dst + ((pitch - w * 4) * 4));
    }
    while (--h);
}
#pragma code_seg()
