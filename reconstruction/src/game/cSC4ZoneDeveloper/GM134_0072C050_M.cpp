struct G134K_0072C050 { int a; int b; };
struct G134N_0072C050;
struct G134T_0072C050 {
    G134N_0072C050 *hdr;
    G134N_0072C050 *Find_0072AC60(const G134K_0072C050 *k);
};
struct G134F_0072C050 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int S18(int a, int b, int z); };
struct G134C_0072C050 {
    char pad0[4];
    G134F_0072C050 f4;
    char pad1[0x91];
    char f99;
    char pad2[0x3e];
    G134T_0072C050 fd8;
    char pad3[0x08];
    G134T_0072C050 fe4;
    bool F(int a, int b);
};
#pragma code_seg(".text$0072C050")
bool G134C_0072C050::F(int a, int b)
{
    G134K_0072C050 k;
    k.a = a;
    k.b = b;
    if (f99 || fe4.Find_0072AC60(&k) == fe4.hdr) {
        if (f4.S18(a, b, 0))
            return true;
    }
    if (f99 || fd8.Find_0072AC60(&k) == fd8.hdr)
        return false;
    return true;
}
#pragma code_seg()
