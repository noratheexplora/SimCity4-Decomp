struct G306N_0041D580 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Reg(void*, unsigned); virtual void Unreg(void*, unsigned); };
extern G306N_0041D580 *DAT_00b43ccc;
struct G306S_0041D580 {
    char pad[4]; char sub[0x50]; bool on;
    void F(bool reg);
};
#pragma code_seg(".text$0041D580")
void G306S_0041D580::F(bool reg)
{
    G306N_0041D580 *n = DAT_00b43ccc;
    if (reg) {
        if (!on) {
            on = true;
            if (n) {
                n->Reg(sub, 0x8a09fa67);
                n->Reg(sub, 0x8a09fa65);
                n->Reg(sub, 0x8a09fa64);
                n->Reg(sub, 0x426841a1);
                n->Reg(sub, 0xca09fa6c);
            }
        }
    } else if (on) {
        on = false;
        if (n) {
            n->Unreg(sub, 0x8a09fa67);
            n->Unreg(sub, 0x8a09fa65);
            n->Unreg(sub, 0x8a09fa64);
            n->Unreg(sub, 0x426841a1);
            n->Unreg(sub, 0xca09fa6c);
        }
    }
}
#pragma code_seg()
