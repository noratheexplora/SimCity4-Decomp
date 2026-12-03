struct G151_O_00507B80 {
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
struct G151_L_00507B80 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G151_O_00507B80 *o, int x); };
struct G151_M_00507B80 { G151_O_00507B80 *Ctor_009134D6(); };
void *__cdecl G151_New_009133DA(unsigned n);
extern G151_L_00507B80 *DAT_00b43ccc;
struct G151_B_00507B80 {
    void Post(unsigned a, unsigned b, unsigned c, unsigned d);
};
#pragma code_seg(".text$00507B80")
void G151_B_00507B80::Post(unsigned a, unsigned b, unsigned c, unsigned d)
{
    G151_L_00507B80 *l = DAT_00b43ccc;
    void *m = G151_New_009133DA(0x2c);
    G151_O_00507B80 *o = m ? ((G151_M_00507B80 *)m)->Ctor_009134D6() : 0;
    o->AddRef();
    o->M14(a);
    o->M30(b);
    o->M40(c);
    o->M54(d);
    l->M10(o, 0);
    o->Release();
}
#pragma code_seg()
