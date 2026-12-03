#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G118_O_0068BA40 {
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
struct G118_L_0068BA40 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G118_O_0068BA40 *o, int x); };
struct G118_O_0068BA40;
struct G118_M_0068BA40 { G118_O_0068BA40 *Ctor_009134D6(); };
void *__cdecl G118_New_009133DA(unsigned n);
struct G118_B_0068BA40 {
    char pad[0x34]; G118_L_0068BA40 *l; char pad2[0x80-0x38]; int f80;
    void End();
};
#pragma code_seg(".text$0068BA40")
void G118_B_0068BA40::End()
{
    f80 = 0;
    {
        void *m = G118_New_009133DA(0x2c);
        G118_O_0068BA40 *o = m ? ((G118_M_0068BA40 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->M14(0x2a09b21a);
        o->M30(this);
        o->M84(this);
        l->M10(o, 0);
        o->Release();
    }
}
#pragma code_seg()
