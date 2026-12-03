struct G164O_006058C0 {
    virtual void s0();
    virtual void AddRef();
    virtual void Release();
    virtual void s3();
    virtual void s4();
    virtual void M14(unsigned v);
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void M2c(void *o);
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void M40(unsigned v);
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void M54(unsigned v);
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void M84(void *o);
};
struct G164L_006058C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G164O_006058C0 *o, int x); };
struct G164M_006058C0 { G164O_006058C0 *Ctor_009134D6(); };
void *__cdecl G164_New_009133DA(unsigned n);
extern char DAT_00b43ccc[];
struct G164B_006058C0 {
    void Send(unsigned a, void *b, unsigned c, unsigned d);
};
#pragma code_seg(".text$006058C0")
void G164B_006058C0::Send(unsigned a, void *b, unsigned c, unsigned d)
{
    void *m = G164_New_009133DA(0x2c);
    G164O_006058C0 *o = m ? ((G164M_006058C0 *)m)->Ctor_009134D6() : 0;
    if (o) o->AddRef();
    o->M14(a);
    o->M84(b);
    o->M2c(this);
    o->M40(c);
    o->M54(d);
    (*(G164L_006058C0**)DAT_00b43ccc)->M10(o, 0);
    o->Release();
}
#pragma code_seg()
