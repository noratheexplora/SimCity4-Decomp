#pragma code_seg(".text$008266C0")
void Blit_008266C0(int w, int rows, unsigned short *dst, int dstStride, unsigned short *src, int u1, int u2, int u3, int u4, int srcStride)
{
    unsigned short * volatile s = src;
    do
    {
        unsigned short *d = dst;
        int w_ip646 = w;
        {
            int off = (int)s - (int)dst;
            do
            {
                {
                    unsigned short * c_760 = *(unsigned short * volatile*)&d;
                    unsigned short * c_670 = *(unsigned short * volatile*)&d;
                    unsigned v = *(unsigned short *)((char *)d + off);
                    *d = (v & 0xffe0) + ((v >> 4) & 0x20) + v;
                }
                d++;
            }
            while (--w_ip646);
        }
        unsigned short * c_120 = *(unsigned short * volatile*)&dst;
        unsigned short * dst_ip12 = (unsigned short *)((char *)c_120 + dstStride);
        s = (unsigned short *)((char *)s + srcStride);
    }
    while (--rows);
}
#pragma code_seg()
