struct G146B_005F9A20 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct G146M_005F9A20 { G146B_005F9A20 *C(); };
struct G146O_005F9A20 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(unsigned v);
    virtual void b6();
    virtual void b7();
    virtual void b8();
    virtual void b9();
    virtual void b10();
    virtual void M2c(int x);
    virtual void c12();
    virtual void c13();
    virtual void c14();
    virtual void c15();
    virtual void c16();
    virtual void c17();
    virtual void c18();
    virtual void c19();
    virtual void c20();
    virtual void c21();
    virtual void c22();
    virtual void c23();
    virtual void c24();
    virtual void c25();
    virtual void c26();
    virtual void c27();
    virtual void c28();
    virtual void c29();
    virtual void M78(G146B_005F9A20 *o);
};
struct G146S_005F9A20 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void Reg(void *o); };
extern G146S_005F9A20 *DAT_00b43ccc;
struct G146X_005F9A20 { G146B_005F9A20 *Ctor_0040AE00(int x); };
void *__cdecl G146N_009133DA(unsigned n);
void *__cdecl G146H_005E55E0(int n);
#pragma code_seg(".text$005F9A20")
void G146F_005F9A20(int p1, int p2)
{
    void *m = G146N_009133DA(0x2c);
    G146O_005F9A20 *o = m ? (G146O_005F9A20 *)((G146M_005F9A20 *)m)->C() : 0;
    void *h = G146H_005E55E0(0x14);
    G146B_005F9A20 *b = h ? ((G146X_005F9A20 *)h)->Ctor_0040AE00(p2) : 0;
    b->AddRef();
    o->AddRef();
    o->M14(0x4a44667f);
    o->M78(b);
    o->M2c(p1);
    DAT_00b43ccc->Reg(o);
    o->Release();
    b->Release();
}
#pragma code_seg()
