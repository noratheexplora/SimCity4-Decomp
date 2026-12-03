#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G119_O_0068FE10 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void M30(void *o);
    D4(a) D4(b) D4(c) D4(d) D4(e)
    virtual void M84(void *o);
};
struct G119_L_0068FE10 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G119_O_0068FE10 *o, int x); };
struct G119_O_0068FE10;
struct G119_M_0068FE10 { G119_O_0068FE10 *Ctor_009134D6(); };
void *__cdecl G119_New_009133DA(unsigned n);
struct G119_B_0068FE10 {
    char pad[0x1c]; G119_L_0068FE10 *l;
    void Reset();
};
#pragma code_seg(".text$0068FE10")
void G119_B_0068FE10::Reset()
{
    if (l) {
        void *m = G119_New_009133DA(0x2c);
        G119_O_0068FE10 *o = m ? ((G119_M_0068FE10 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->M14(0x772fad4);
        o->M30(this);
        o->M84(this);
        l->M10(o, 0);
        o->Release();
    }
}
#pragma code_seg()
