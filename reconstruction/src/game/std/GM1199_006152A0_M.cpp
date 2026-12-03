//@@block 006152A0
struct G370L_006152A0 { virtual void s0(); virtual void Lock(); virtual void Unlock(); };
struct G370P_006152A0 { void *Alloc_005b9fc0(int n); };
extern char DAT_00b62698[];
extern G370P_006152A0 DAT_00b626a0;
#pragma code_seg(".text$006152A0")
unsigned short *__stdcall G370F_006152A0(int n, unsigned short *first, unsigned short *last)
{
    ((G370L_006152A0 *)DAT_00b62698)->Lock();
    unsigned short *r = (unsigned short *)DAT_00b626a0.Alloc_005b9fc0(n * 2);
    ((G370L_006152A0 *)DAT_00b62698)->Unlock();
    int cnt = last - first;
    unsigned short *d = r;
    if (0 >= cnt)
    {
        return r;
    }
    int off = (char *)first - (char *)d;
    do
    {
        *d = *(unsigned short *)((char *)d + off);
        d++;
    }
    while (--cnt);
    return r;
}
#pragma code_seg()



