struct G143O_00524D10 {
    virtual void a0(); virtual void AddRef(); virtual void Release(); virtual void a3(); virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void M30(unsigned v);
    virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17();
    virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22();
    virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27();
    virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32();
    virtual void M84(unsigned v);
};
struct G143S_00524D10 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void M10(G143O_00524D10 *o, int x); };
struct G143M_00524D10 { G143O_00524D10 *Ctor_009134D6(); };
void *__cdecl G143New_009133DA(unsigned n);
extern G143S_00524D10 *DAT_00b43ccc;
#pragma code_seg(".text$00524D10")
void __stdcall G143Post_00524D10(unsigned a, unsigned b, unsigned c)
{
    void *m = G143New_009133DA(0x2c);
    G143O_00524D10 *o = m ? ((G143M_00524D10 *)m)->Ctor_009134D6() : 0;
    o->AddRef();
    o->M14(a);
    if (b) o->M84(b);
    if (c) o->M30(c);
    DAT_00b43ccc->M10(o, 0);
    o->Release();
}
#pragma code_seg()
