struct G64_00615300_L_00615300 { virtual void s0(); virtual void Lock(); virtual void Unlock(); };
struct G64_00615300_P_00615300 { void *Alloc_5B9FC0(int n); };
extern char DAT_00b62698[];
extern G64_00615300_P_00615300 DAT_00b626a0;
void __cdecl G64_copy_9EEB70(void *d, const void *s, int n);
void *__stdcall G64_00615300(int n, char *first, char *last);
#pragma code_seg(".text$00615300")
void *__stdcall G64_00615300(int n, char *first, char *last)
{
    ((G64_00615300_L_00615300*)DAT_00b62698)->Lock();
    void *r = DAT_00b626a0.Alloc_5B9FC0(n * 4);
    ((G64_00615300_L_00615300*)DAT_00b62698)->Unlock();
    if (last != first)
        G64_copy_9EEB70(r, first, last - first);
    return r;
}
#pragma code_seg()
