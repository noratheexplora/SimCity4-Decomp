#pragma code_seg(".text$00828D60")
void FUN_00828d60(int w, int h, unsigned short* dst, int dp, int a5, int a6, int a7, int a8, unsigned* src, int sp)
{
    int n;
    do
    {
        unsigned short* c_39 = *(unsigned short* volatile*)&dst;
        unsigned short* d = c_39;
        unsigned* s = src;
        n = w;
        do
        {
            unsigned v = *s;
            *d = (unsigned short)((v >> 12 & 0xf00) + (v >> 8 & 0xf0) + (v >> 4 & 0xf) + (v >> 16 & 0xf000));
            d++;
            s++;
        }
        while (--n);
        dst = (unsigned short*)((char*)dst + dp);
        src = (unsigned*)((char*)src + sp);
    }
    while (--h);
}
#pragma code_seg()
