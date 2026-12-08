#pragma code_seg(".text$00828630")
void FUN_00828630(int w, int h, unsigned short* dst, int dp, int a5, int a6, int a7, int a8, unsigned* src, int sp)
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
            *d = (unsigned short)((v >> 6 & 0x3e0) + (v >> 3 & 0x1f) + (v >> 16 & 0x8000) + (v >> 9 & 0x7c00));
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
