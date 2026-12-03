struct G124O_004F20E0 {
    virtual void a0();
    virtual void a1();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual void M2C(unsigned v);
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void M40(unsigned v);
};
struct G124S_004F20E0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void M10(G124O_004F20E0 *o, int x); };
struct G124M_004F20E0 { G124O_004F20E0 *Ctor_009134D6(); };
void *__cdecl G124New_009133DA(unsigned n);
extern G124S_004F20E0 *DAT_00b43ccc;
#pragma code_seg(".text$004F20E0")
void __cdecl G124Post_004F20E0(unsigned a, unsigned b, unsigned c)
{
    void *m = G124New_009133DA(0x2c);
    G124O_004F20E0 *o = m ? ((G124M_004F20E0 *)m)->Ctor_009134D6() : 0;
    o->a1();
    o->M14(a);
    o->M2C(b);
    o->M40(c);
    DAT_00b43ccc->M10(o, 0);
    o->Release();
}
#pragma code_seg()
