struct G158L_007BEE50 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void M18(void *o, unsigned id); };
extern G158L_007BEE50 *DAT_00b43ccc;
struct G158S_007BEE50 {
    bool Sub99bc31();
    bool Sub99d2fe();
    bool F();
};
#pragma code_seg(".text$007BEE50")
bool G158S_007BEE50::F()
{
    if (Sub99bc31()) {
        G158L_007BEE50 *l = DAT_00b43ccc;
        if (l) {
            char *p = (char *)this - 4;
            l->M18(p ? (char *)this + 0xd8 : 0, 0x89efa536);
            l->M18(p ? (char *)this + 0xd8 : 0, 0x66956814);
        }
        return Sub99d2fe();
    }
    return true;
}
#pragma code_seg()
