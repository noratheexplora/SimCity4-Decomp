struct G198U_00434670 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G198X_00434670 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void m18(void *o, unsigned a); };
struct G198Msg_00434670 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void m18(void *o, unsigned id); };
G198X_00434670 *FUN_00602600();
extern G198Msg_00434670 *DAT_00b43ccc;
struct G198_00434670 {
    char pad[8];
    char s8[0x10];
    char pad1[0x34 - 0x18];
    int m34;
    char pad2[0x48 - 0x38];
    unsigned m48;
    char pad3[0x120 - 0x4c];
    G198U_00434670 *m120;
    G198U_00434670 *m124;
    void FUN_00431f70();
    void FUN_00431a30(unsigned a, unsigned b, unsigned c, int d);
    void FUN_00434080();
    bool F();
};
#pragma code_seg(".text$00434670")
bool G198_00434670::F()
{
    if (m124) {
        G198X_00434670 *x = FUN_00602600();
        if (x) x->m18(s8, 0xff);
        DAT_00b43ccc->m18(s8, 0x44778231);
        DAT_00b43ccc->m18(s8, 0x8bbbd22a);
        DAT_00b43ccc->m18(s8, 0xa6b79601);
        DAT_00b43ccc->m18(s8, 0xa6b79611);
    }
    bool bit = (m48 >> 8) & 1;
    FUN_00431f70();
    unsigned nw = m48;
    unsigned old = nw;
    nw = bit ? (nw | 0x100) : (nw & ~0x100u);
    m48 = nw;
    if (old != nw) {
        FUN_00431a30(0x4bb2d020, old, nw, 0);
        m34++;
    }
    FUN_00434080();
    if (m120) { G198U_00434670 *t = m120; m120 = 0; t->Release(); }
    if (m124) { G198U_00434670 *t = m124; m124 = 0; t->Release(); }
    return true;
}
#pragma code_seg()

