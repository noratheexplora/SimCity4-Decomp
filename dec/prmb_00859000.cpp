#pragma code_seg(".text$00859000")
void G287_f(unsigned* sp, int n, int dst, int dpitch, int a5, int a6, int a7, int a8,
            int src, int spitch, int a11, int a12, int a13, int a14,
            int fx, int fy, int dfx, int dfy, int a19, int a20, unsigned key)
{
    do
    {
        unsigned v = sp[0];
        int* d = (int*)(dpitch * (v >> 16) + dst + (v & 0xffff) * 4);
        int row = (((dfy * (v >> 16) + fy) >> 16) * spitch) + src;
        sp += 2;
        unsigned x = dfx * (v & 0xffff) + fx;
        int cnt = sp[1] - v;
        for (; cnt != 0; cnt--)
        {
            unsigned c = *(unsigned short*)(row + (x >> 16) * 2);
            if ((c & 0x7fff) != key)
            {
                c = (c & 0x1f) + ((c & 0x3e0) + 0x3fc0000 + (c & 0x7c00) * 8) * 8;
                *d = ((c >> 2) & 0x70707) + c * 8;
            }
            d++;
            x += dfx;
        }
        n--;
    }
    while (n != 0);
}
#pragma code_seg()
