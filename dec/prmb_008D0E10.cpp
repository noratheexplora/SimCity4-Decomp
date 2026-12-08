// NM 008D0A60 Tint4444: tinted 16-bit blit (4444 source modulated by a 4-nibble colour)
// NM 008D0B60 Tint1555: same for 1555 pixels
typedef unsigned short u16;
typedef unsigned int u32;

#pragma code_seg(".text$008D0E10")
void __cdecl TintDXT3(u16 *dst, int dpitch, u16 *src, int spitch, u32 w, u32 h, u32 color)
{
    w >>= 2;
    dpitch -= w * 16;
    spitch -= w * 16;
    u32 cr = (color >> 19) & 0x1f;
    u32 cg = (color >> 11) & 0x1f;
    u32 cb = (color >> 3) & 0x1f;
    do
    {
        u32 n = w;
        do
        {
            u32 idx = *(u32 *)(src + 2);
            u32 c0 = src[4];
            u32 c1 = src[5];
            *(u32 *)dst = *(u32 *)src;
            *(u32 *)(dst + 2) = *(u32 *)(src + 2);
            u32 a = (((c0 & 0xf800) * cr + (c0 & 0x1f) * cb + 0x10010) & 0x3e03e0) + (((c0 & 0x7e0) * cg + 0x400) & 0xf800);
            u32 b = (((c1 & 0xf800) * cr + (c1 & 0x1f) * cb + 0x10010) & 0x3e03e0) + (((c1 & 0x7e0) * cg + 0x400) & 0xf800);
            a >>= 6;
            b >>= 6;
            if (c0 > c1)
            {
                if (a < b)
                {
                    dst[5] = (u16)a;
                    dst[4] = (u16)b;
                    idx = ~idx;
                }
                else
                {
                    dst[5] = (u16)b;
                    if (a == b)
                    {
                        idx = 0;
                    }
                    dst[4] = (u16)a;
                }
            }
            else
            {
                if (a > b)
                {
                    dst[5] = (u16)a;
                    dst[4] = (u16)b;
                    idx ^= (~idx >> 1) & 0x55555555;
                }
                else
                {
                    dst[4] = (u16)a;
                    u16 * c_424 = *(u16 * volatile*)&dst;
                    c_424[5] = (u16)b;
                }
            }
            dst[4] = (u16)a;
            dst[5] = (u16)b;
            *(u32 *)(dst + 6) = idx;
            src += 8;
            dst += 8;
        }
        while (--n != 0);
        dst = (u16 *)((char *)dst + dpitch);
        src = (u16 *)((char *)src + spitch);
    }
    while (--h != 0);
    h >>= 2;
}
#pragma code_seg()
