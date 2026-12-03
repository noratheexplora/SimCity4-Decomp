#pragma code_seg(".text$00827960")
void __cdecl G42Blit(int w, int h, unsigned short *dst, int dp, int a5, int a6, int a7, int a8, unsigned short *src, int sp)
{
    do {

        unsigned short *d = dst; unsigned short *s = src; int i = w;
        do {
            *d = *s | 0x8000;
            d++; s++;
        } while (--i);
        dst = (unsigned short*)((char*)dst + dp);
        src = (unsigned short*)((char*)src + sp);
    } while (--h);
}
#pragma code_seg()
