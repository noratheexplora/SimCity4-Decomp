#pragma code_seg(".text$00829850")
void __cdecl G43Blit(int w, int h, int *dst, int ds, int, int, int, int, int *src, int ss)
{
    do {
        int *p = dst;
        int n = w;
        do {
            *p = *(int*)((char*)src - (char*)dst + (char*)p);
            ++p;
        } while (--n);
        dst = (int*)((char*)dst + ds);
        src = (int*)((char*)src + ss);
    } while (--h);
}
#pragma code_seg()
