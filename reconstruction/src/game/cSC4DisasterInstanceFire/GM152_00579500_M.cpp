struct G152_O_00579500 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual void M2C(unsigned o);
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void M40(unsigned v);
    virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16();
    virtual void M84(void *o);
};
struct G152_L_00579500 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G152_O_00579500 *o, int x); };
struct G152_M_00579500 { G152_O_00579500 *Ctor_009134D6(); };
void *__cdecl G152_New_009133DA(unsigned n);
extern G152_L_00579500 *DAT_00b43ccc;
struct G152_B_00579500 {
    void Send(unsigned a, unsigned char b);
};
#pragma code_seg(".text$00579500")
void G152_B_00579500::Send(unsigned a, unsigned char b)
{
    void *m = G152_New_009133DA(0x2c);
    G152_O_00579500 *o = m ? ((G152_M_00579500 *)m)->Ctor_009134D6() : 0;
    o->AddRef();
    o->M14(0x49e3db1d);
    o->M84(this);
    o->M2C(a);
    o->M40(b);
    DAT_00b43ccc->M10(o, 0);
    o->Release();
}
#pragma code_seg()
