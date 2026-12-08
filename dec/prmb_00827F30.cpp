#pragma code_seg(".text$00827F30")
void __cdecl F00827F30(int w, int h, unsigned short *dst, int dp, int, int, int, int, unsigned short *src, int sp, int, int, int, int, int, int, int, int, int, int)
{
    do
    {
        unsigned short *d = dst;
        {
            int k_84 = w;
            do
            {
                unsigned v = *(unsigned short *)((char *)src - (char *)dst + (char *)d);
                unsigned g = (v & 0xf0) << 3;
                unsigned rb = (v & 0xf) + ((v & 0xf00) << 3);
                unsigned t = (((g >> 4) + g) & 0x7e0) + rb * 2;
                *d = (unsigned short)(((t >> 4) & 0x801) + t);
                d++;
            }
            while (--k_84);
        }
        unsigned short * c_32 = dst;
        dst = (unsigned short *)((char *)c_32 + dp);
        unsigned short * src_ip25 = (unsigned short *)((char *)src + sp);
    }
    while (--h);
}
#pragma code_seg()
