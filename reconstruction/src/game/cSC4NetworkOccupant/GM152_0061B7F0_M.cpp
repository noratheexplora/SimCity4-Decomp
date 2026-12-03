#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G152_O_0061B7F0 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual void M2C(void *o);
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void M40(int v);
    virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();
    virtual void M54(unsigned v);
    D4(c) D4(d) virtual void e1(); virtual void e2(); virtual void e3();
    virtual void M84(void *o);
};
struct G152_L_0061B7F0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G152_O_0061B7F0 *o, int x); };
struct G152_M_0061B7F0 { G152_O_0061B7F0 *Ctor_009134D6(); };
void *__cdecl G152_New_009133DA(unsigned n);
extern G152_L_0061B7F0 *DAT_00b43ccc;
struct G152_B_0061B7F0 {
    char pad[4]; char pad4[0x105-4]; char f105;
    void Set(char v);
};
#pragma code_seg(".text$0061B7F0")
void G152_B_0061B7F0::Set(char v)
{
    if (v != f105) {
        f105 = v;
        G152_L_0061B7F0 *l = DAT_00b43ccc;
        void *m = G152_New_009133DA(0x2c);
        G152_O_0061B7F0 *o = m ? ((G152_M_0061B7F0 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->M14(0x99ef1145);
        o->M84(pad4);
        o->M2C(pad4);
        o->M40(1);
        o->M54(0xc772bf98);
        l->M10(o, 0);
        o->Release();
    }
}
#pragma code_seg()
