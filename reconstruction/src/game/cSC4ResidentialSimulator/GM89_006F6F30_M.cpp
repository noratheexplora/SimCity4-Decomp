struct G89B_I_006F6F30 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); };
struct G89B_O_006F6F30 { virtual void* Get(); };
struct G89B_X_006F6F30 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void* V6(); };
char __cdecl F005fd480_89B(void *o, unsigned iid, unsigned *out);
#pragma code_seg(".text$006F6F30")
bool __stdcall F006F6F30_89B(G89B_X_006F6F30 *p)
{
    unsigned v = 0; void *o = p->V6();
    if (F005fd480_89B(o, 0xeaa69f83, &v))
        return v > 0;
    return false;
}
#pragma code_seg()
