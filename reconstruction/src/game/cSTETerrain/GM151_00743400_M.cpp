struct G151_O_00743400 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void M30(unsigned v);
    virtual void a13(); virtual void a14(); virtual void a15();
    virtual void M40(unsigned v);
    virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20();
    virtual void M54(unsigned v);
};
struct G151_L_00743400 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void M1c(G151_O_00743400 *o, unsigned x); };
struct G151_M_00743400 { G151_O_00743400 *Ctor_009134D6(); };
void *__cdecl G151_New_009133DA(unsigned n);
extern G151_L_00743400 *DAT_00b43ccc;
#pragma code_seg(".text$00743400")
void __cdecl G151_Post_00743400(unsigned a, unsigned b)
{
    G151_L_00743400 *l = DAT_00b43ccc;
    if (l) {
        void *m = G151_New_009133DA(0x2c);
        G151_O_00743400 *o = m ? ((G151_M_00743400 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->M14(a);
        l->M1c(o, b);
        o->Release();
    }
}
#pragma code_seg()
