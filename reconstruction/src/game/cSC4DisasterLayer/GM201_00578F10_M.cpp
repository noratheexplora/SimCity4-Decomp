struct G201B_00578F10 { virtual void b0(); };
struct G201Sv_00578F10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void Unreg(G201B_00578F10 *l, unsigned id); };
struct G201A_00578F10 { virtual void a0(); int x, y; };
struct G201Sub_00578F10 { int d; void M890181(int n); void M88FF0A(); void M8905C4(); };
extern G201Sv_00578F10 *DAT_00b43ccc;
struct G201T_00578F10 : G201A_00578F10, G201B_00578F10 {
    int pad[6]; G201Sub_00578F10 sub;
    void F();
    void Base_00578D80();
    void Base_00577EF0();
};
#pragma code_seg(".text$00578F10")
void G201T_00578F10::F()
{
    G201Sv_00578F10 *s = DAT_00b43ccc;
    if (s) {
        s->Unreg(this, 0x99ef1143);
        s->Unreg(this, 0xe94671ec);
        s->Unreg(this, 0xe94671eb);
        s->Unreg(this, 0x894671f6);
        s->Unreg(this, 0xe94671ed);
    }
    Base_00578D80();
    Base_00577EF0();
    sub.M890181(5);
    sub.M88FF0A();
    sub.M8905C4();
}
#pragma code_seg()
