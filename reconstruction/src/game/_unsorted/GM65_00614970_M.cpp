struct G65L_00614970 { virtual void a0(); virtual void Lock(); virtual void Unlock(); };
struct G65A_00614970 { void *Alloc(unsigned n); };
extern char DAT_00b62698[];
extern char DAT_00b626a0[];
#pragma code_seg(".text$00614970")
void * __stdcall F00614970(unsigned n)
{
    ((G65L_00614970 *)DAT_00b62698)->Lock();
    void *r = ((G65A_00614970 *)DAT_00b626a0)->Alloc(n * 4);
    ((G65L_00614970 *)DAT_00b62698)->Unlock();
    return r;
}
#pragma code_seg()
