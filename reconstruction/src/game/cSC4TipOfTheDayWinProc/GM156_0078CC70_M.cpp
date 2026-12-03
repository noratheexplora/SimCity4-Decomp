struct G156X_0078CC70 { virtual void Q0(); virtual void Q1(); virtual void Release(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void Reg(void *cb, void *arg); };
struct G156S_0078CC70 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17();
    virtual int Get(G156X_0078CC70 **out, unsigned iid);
};
struct G156T_0078CC70 { char pad[8]; int a; int b; };
extern G156S_0078CC70 *DAT_00b43ca8;
int __cdecl F506230_156(int a, int b, int c, char *d, int e);
void __cdecl F78cb40_156(int a, void *o);
#pragma code_seg(".text$0078CC70")
void __cdecl G156_0078CC70(G156T_0078CC70 *o)
{
    G156S_0078CC70 *s = DAT_00b43ca8;
    if (s) {
        G156X_0078CC70 *x = 0;
        if (s->Get(&x, 0x6534284a)) {
            if (o) { char tmp; int a = o->a; o->b = F506230_156(o->b, o->b, a, &tmp, 0); }
            x->Reg((void *)F78cb40_156, o);
            x->Release();
        }
    }
}
#pragma code_seg()
