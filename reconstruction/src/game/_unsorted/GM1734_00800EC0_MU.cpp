struct G110L_00800EC0_00800EC0 { virtual void v0_00800EC0(); virtual void Lock(); virtual void Unlock(); };
struct G110A_00800EC0_00800EC0 { virtual void v0_00800EC0(); virtual void Del(void *p); };
extern char DAT_00b4e670_00800EC0[];
extern G110A_00800EC0_00800EC0 *DAT_00b4e6e4_00800EC0[];
void __cdecl G110_Free_009f015b_00800EC0(void *p);
#pragma code_seg(".text$00800EC0")
void __cdecl G110_00800EC0_00800EC0(void *p, unsigned)
{
    if (p)
    {
        ((G110L_00800EC0_00800EC0 *)DAT_00b4e670_00800EC0)->Lock();
        unsigned char *q = (unsigned char *)p - 4;
        unsigned c = q[3];
        if (c < 9u)
            DAT_00b4e6e4_00800EC0[c]->Del(q);
        else
            G110_Free_009f015b_00800EC0(q);
        ((G110L_00800EC0_00800EC0 *)DAT_00b4e670_00800EC0)->Unlock();
    }
}
#pragma code_seg()
