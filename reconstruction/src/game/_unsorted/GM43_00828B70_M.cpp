#pragma code_seg(".text$00828B70")
void __cdecl G43Blit(int w, int h, short *dst, int ds, int, int, int, int, short *src, int ss)
{
    do {
        short *p = dst;
        int n = w;
        do {
            *p = *(short*)((char*)src - (char*)dst + (char*)p);
            ++p;
        } while (--n);
        dst = (short*)((char*)dst + ds);
        src = (short*)((char*)src + ss);
    } while (--h);
}
#pragma code_seg()
