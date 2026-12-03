struct G224B_N_00772760 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Reg(void*, unsigned); virtual void Unreg(void*, unsigned); };
extern G224B_N_00772760 *DAT_00b43ccc;
struct G224B_S_00772760 {
    char pad[0xd]; bool on;
    void F(bool reg);
};
#pragma code_seg(".text$00772760")
void G224B_S_00772760::F(bool reg)
{
    G224B_N_00772760 *n = DAT_00b43ccc;
    if (reg) {
        if (!on) {
            on = true;
            if (n) {
                n->Reg(this, 0x8a09fa65);
                n->Reg(this, 0x8a09fa67);
                n->Reg(this, 0x8a09fa64);
                n->Reg(this, 0xca09fa6c);
            }
        }
    } else if (on) {
        on = false;
        if (n) {
            n->Unreg(this, 0x8a09fa65);
            n->Unreg(this, 0x8a09fa67);
            n->Unreg(this, 0x8a09fa64);
            n->Unreg(this, 0xca09fa6c);
        }
    }
}
#pragma code_seg()
