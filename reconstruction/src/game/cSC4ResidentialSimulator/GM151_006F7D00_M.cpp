struct G151_O_006F7D00 { virtual void d0(); virtual void AddRef(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void M14(unsigned v); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void M2c(unsigned v); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void M40(unsigned v); };
struct G151_L_006F7D00 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void M0c(G151_O_006F7D00 *o); };
struct G151_M_006F7D00 { G151_O_006F7D00 *Ctor_009134D6(); };
void *__cdecl G151_New_009133DA(unsigned n);
struct G151_B_006F7D00 {
    char pad[0x14]; G151_L_006F7D00 *l;
    void Rec(unsigned a, unsigned b);
};
#pragma code_seg(".text$006F7D00")
void G151_B_006F7D00::Rec(unsigned a, unsigned b)
{
    if (l) {
        void *m = G151_New_009133DA(0x2c);
        G151_O_006F7D00 *o = m ? ((G151_M_006F7D00 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->M14(0x89efa536);
        o->M2c(a);
        o->M40(b);
        l->M0c(o);
        o->Release();
    }
}
#pragma code_seg()
