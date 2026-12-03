struct G201B_00577CA0 { virtual void b0(); };
struct G201Sv_00577CA0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void Reg(G201B_00577CA0 *l, unsigned id); };
struct G201A_00577CA0 { virtual void a0(); int x, y; };
extern G201Sv_00577CA0 *DAT_00b43ccc;
struct G201T_00577CA0 : G201A_00577CA0, G201B_00577CA0 {
    void F();
    void Base_00577AF0();
};
#pragma code_seg(".text$00577CA0")
void G201T_00577CA0::F()
{
    G201Sv_00577CA0 *s = DAT_00b43ccc;
    if (s) {
        s->Reg(this, 0x99ef1143);
        s->Reg(this, 0xe94671ec);
        s->Reg(this, 0xe94671eb);
        s->Reg(this, 0x894671f6);
        s->Reg(this, 0xe94671ed);
    }
    Base_00577AF0();
}
#pragma code_seg()
