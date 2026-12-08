//@@block 0083AB80
__forceinline unsigned int B1555_gm1076(unsigned int c, unsigned int d, unsigned int a)
{
    unsigned int hi = ((c & 0x3e0) - (d & 0x3e0)) * a + (((d & 0xffffffe0) + 0x10) << 5);
    unsigned int lo = ((c & 0x7c1f) - (d & 0x7c1f)) * a + ((d & 0xfffffc1f) << 5) + 0x4010;
    return (((hi & 0x7c00) + (lo & 0xf83e0)) >> 5) | 0x8000;
}
#pragma code_seg(".text$0083AB80")
void FUN_0083ab80(unsigned int* sp, int rows, char* db, int dp, int r4, int r5, int r6, int r7,
                  char* sb, int spitch, unsigned int tw, unsigned int th, int r12, int r13,
                  unsigned int u0, unsigned int v0, unsigned int du, unsigned int dv, int r18, unsigned int alpha)
{
    volatile unsigned int a = alpha >> 27;
    do {
        unsigned int e = sp[0];
        int n = sp[1];
        unsigned int y = e >> 16;
        sp += 2;
        unsigned int x = e & 0xffff;
        unsigned short* d = (unsigned short*)(db + dp * y) + x;
        unsigned int* s = (unsigned int*)(sb + ((dv * y + v0) >> 16) * spitch);
        unsigned int u = du * x + u0;
        for (n -= e; n != 0; n--) {
            unsigned int p = s[u >> 16];
            unsigned int c = (((p >> 6) & 0x3e0) + ((p >> 3) & 0x1f) + ((p >> 9) & 0x7c00) - 0x8000) | 0xffff0000;
            *d = (unsigned short)B1555_gm1076(c, *d, a);
            d++;
            u += du;
        }
    } while (--rows);
}
#pragma code_seg()








