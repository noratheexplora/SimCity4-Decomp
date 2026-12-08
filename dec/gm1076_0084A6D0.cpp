//@@block 0084A6D0
__forceinline unsigned int B4444_gm1076(unsigned int c, unsigned int d, unsigned int a)
{
    unsigned int hi = ((c & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned int lo = ((c & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((hi & 0xf00) + (lo & 0xf0f0)) >> 4) | 0xf000;
}
#pragma code_seg(".text$0084A6D0")
void FUN_0084a6d0(unsigned int* sp, int rows, char* db, int dp, int r4, int r5, int r6, int r7,
                  char* sb, int spitch, unsigned int tw, unsigned int th, int r12, int r13,
                  unsigned int u0, unsigned int v0, unsigned int du, unsigned int dv, int r18, unsigned int alpha)
{
    unsigned int a = alpha >> 28;
    do {
        unsigned int e = sp[0];
        unsigned int n = sp[1];
        sp += 2;
        unsigned int y = e >> 16;
        unsigned int x = e & 0xffff;
        unsigned short* d = (unsigned short*)(db + dp * y + x * 2);
        unsigned int u = (x + u0) % tw;
        unsigned short* row = (unsigned short*)(sb + ((y + v0) % th) * spitch);
        unsigned short* s = row + u;
        n -= e;
        if (n != 0) {
            do {
                unsigned int p = *s;
                unsigned int c = (((p >> 1) & 0xf) + (-(int)((p >> 15) & 1) & 0xf000) + ((p >> 3) & 0xf00) + ((p >> 2) & 0xf0)) | 0xffff0000;
                *d = (unsigned short)B4444_gm1076(c, *d, a);
                d++;
                s++;
                if (++u >= tw) {
                    s = row;
                    u = 0;
                }
            } while (--n);
        }
    } while (--rows);
}
#pragma code_seg()







