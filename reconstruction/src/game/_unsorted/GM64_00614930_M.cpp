struct G64_00614930_L_00614930 { virtual void s0(); virtual void Lock(); virtual void Unlock(); };
struct G64_00614930_P_00614930 { void *Alloc_5B9FC0(int n); };
extern char DAT_00b62698[];
extern G64_00614930_P_00614930 DAT_00b626a0;
void *__stdcall G64_00614930(int n);
#pragma code_seg(".text$00614930")
void *__stdcall G64_00614930(int n)
{
    ((G64_00614930_L_00614930*)DAT_00b62698)->Lock();
    void *r = DAT_00b626a0.Alloc_5B9FC0(n * 20);
    ((G64_00614930_L_00614930*)DAT_00b62698)->Unlock();
    return r;
}
#pragma code_seg()
