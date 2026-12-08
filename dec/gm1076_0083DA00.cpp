//@@block 0083DA00
__forceinline unsigned int B1555_gm1076(unsigned int c, unsigned int d, unsigned int a)
{
    unsigned int hi = ((c & 0x3e0) - (d & 0x3e0)) * a + (((d & 0xffffffe0) + 0x10) << 5);
    unsigned int lo = ((c & 0x7c1f) - (d & 0x7c1f)) * a + ((d & 0xfffffc1f) << 5) + 0x4010;
    return (((hi & 0x7c00) + (lo & 0xf83e0)) >> 5) | 0x8000;
}
#pragma code_seg(".text$0083DA00")
void FUN_0083da00(unsigned int* sp, int rows, char* db, int dp, int r4, int r5, int r6, int r7,
                  unsigned char* sb, int spitch, unsigned int tw, unsigned int th, int r12, int r13,
                  unsigned int u0, unsigned int v0, unsigned int du, unsigned int dv, int r18, unsigned int alpha,
                  int on)
{
    unsigned int a = alpha >> 27;
    do {
        unsigned int e = sp[0];
        unsigned int n = sp[1];
        sp += 2;
        unsigned int y = e >> 16;
        unsigned int x = e & 0xffff;
        unsigned short* d = (unsigned short*)(db + dp * y + x * 2);
        unsigned int u = (x + u0) % tw;
        unsigned char* row = sb + ((y + v0) % th) * spitch;
        unsigned char* s = row + u;
        n -= e;
        if (n != 0) {
            do {
                if (on != 0) {
                    unsigned int c = (((*s & 0x80u) << 8) + 0x7fff) | 0xffff0000;
                    *d = (unsigned short)B1555_gm1076(c, *d, a);
                }
                d++;
                s++;
                if (++u >= tw) {
                    u = 0;
                    s = row;
                }
            } while (--n);
        }
    } while (--rows);
}
#pragma code_seg()







