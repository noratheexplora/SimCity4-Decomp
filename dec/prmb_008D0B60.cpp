// NM 008D0A60 Tint4444: tinted 16-bit blit (4444 source modulated by a 4-nibble colour)
// NM 008D0B60 Tint1555: same for 1555 pixels
typedef unsigned short u16;
typedef unsigned int u32;

#pragma code_seg(".text$008D0B60")
void __cdecl Tint1555(u16 *dst, int dpitch, u16 *src, int spitch, int w, int h, u32 color)
{
    u32 ca = (color >> 16) & 0x8000;
    dpitch -= w * 4;
    spitch -= w * 4;
    u32 cr = (color >> 19) & 0x1f;
    u32 cg = (color >> 11) & 0x1f;
    u32 cb = (color >> 3) & 0x1f;
    do
    {
        u32 n = w;
        do
        {
            u32 p = *src;
            u32 t1 = (p & 0x7c00) * cr + (p & 0x1f) * cb + 0x4010;
            u32 t2 = (p & 0x3e0) * cg + 0x200;
            *dst = (u16)((((t1 & 0xf83e0) + (t2 & 0x7c00)) >> 5) + (ca & p));
            src++;
            dst++;
        }
        while (--n);
        dst = (u16 *)((char *)dst + dpitch);
        src = (u16 *)((char *)src + spitch);
    }
    while (--h);
}
#pragma code_seg()
