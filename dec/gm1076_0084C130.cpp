//@@block 0084C130
__forceinline unsigned int B4444_gm1076(unsigned int c, unsigned int d, unsigned int a)
{
    unsigned int hi = ((c & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned int lo = ((c & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((hi & 0xf00) + (lo & 0xf0f0)) >> 4) | 0xf000;
}
#pragma code_seg(".text$0084C130")
void FUN_0084c130(unsigned int* sp, int rows, char* db, int dp, int r4, int r5, int r6, int r7,
                  char* sb, int spitch, unsigned int tw, unsigned int th, int r12, int r13,
                  unsigned int u0, unsigned int v0, unsigned int du, unsigned int dv, int r18, unsigned int alpha)
{
    volatile unsigned int a = alpha >> 28;
    do {
        unsigned int e = sp[0];
        int n = sp[1];
        unsigned int y = e >> 16;
        sp += 2;
        unsigned int x = e & 0xffff;
        unsigned short* d = (unsigned short*)(db + dp * y) + x;
        unsigned short* s = (unsigned short*)(sb + ((dv * y + v0) >> 16) * spitch);
        unsigned int u = du * x + u0;
        for (n -= e; n != 0; n--) {
            unsigned int p = s[u >> 16];
            unsigned int c = (((p >> 3) & 0xf00) + ((p >> 1) & 0xf) + ((p >> 2) & 0xf0) - 0x1000) | 0xffff0000;
            *d = (unsigned short)B4444_gm1076(c, *d, a);
            d++;
            u += du;
        }
    } while (--rows);
}
#pragma code_seg()





