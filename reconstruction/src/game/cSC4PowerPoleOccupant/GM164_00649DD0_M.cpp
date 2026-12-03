struct G164El_00649DD0 { unsigned key; char pad[0x28]; };
struct G164V_00649DD0 { G164El_00649DD0 *b; G164El_00649DD0 *e;
    unsigned size() const { return e - b; }
    G164El_00649DD0 &operator[](unsigned i) { return b[i]; } };
struct G164C_00649DD0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual bool M14(unsigned i, unsigned b);
    char pad[0xac - 4]; G164V_00649DD0 v;
    bool Find(unsigned a, unsigned b);
};
#pragma code_seg(".text$00649DD0")
bool G164C_00649DD0::Find(unsigned a, unsigned b)
{
    for (unsigned i = 0; i < v.size(); i++) {
        if (v[i].key == a)
            return M14(i, b);
    }
    return false;
}
#pragma code_seg()
