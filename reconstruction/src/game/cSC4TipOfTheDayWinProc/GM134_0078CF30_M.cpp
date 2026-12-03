struct G134I_0078CF30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual unsigned S0C(); };
struct G134M_0078CF30 { unsigned id; };
struct G134C_0078CF30 {
    char pad[0x18];
    G134I_0078CF30 *i;
    bool A_0078CD50(G134M_0078CF30 *);
    void B_0078CDB0();
    bool F(unsigned src, G134M_0078CF30 *m);
};
#pragma code_seg(".text$0078CF30")
bool G134C_0078CF30::F(unsigned src, G134M_0078CF30 *m)
{
    if (src == i->S0C()) {
        switch (m->id) {
        case 3: return A_0078CD50(m);
        case 0xa2bf8ad5: B_0078CDB0(); return true;
        case 0xa2bf8ad6: return true;
        }
    }
    return false;
}
#pragma code_seg()
