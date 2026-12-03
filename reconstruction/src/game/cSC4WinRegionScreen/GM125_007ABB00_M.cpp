struct G125O_007ABB00 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void M10(int);
    virtual void M14(int);
};
struct G125L_007ABB00 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G125O_007ABB00 *o, int x); };
struct G125M_007ABB00 { G125O_007ABB00 *Ctor_009134D6(); };
void *__cdecl G125New_009133DA(unsigned n);
extern G125L_007ABB00 *DAT_00b43ccc;
struct G125W_007ABB00 {
    void F(int x);
};
#pragma code_seg(".text$007ABB00")
void G125W_007ABB00::F(int x)
{
    G125L_007ABB00 *l = DAT_00b43ccc;
    if (l) {
        void *m = G125New_009133DA(0x2c);
        G125O_007ABB00 *o = m ? ((G125M_007ABB00 *)m)->Ctor_009134D6() : 0;
        if (o) o->AddRef();
        o->M14(x);
        l->M10(o, 0);
        o->Release();
    }
}
#pragma code_seg()
