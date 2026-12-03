struct G130E_005FB2D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void A(int x); virtual void B(int x); virtual bool Q(); };
struct G130H_005FB2D0 {
    G130E_005FB2D0 *e;
    void Show_005FB2D0(bool on);
};
#pragma code_seg(".text$005FB2D0")
void G130H_005FB2D0::Show_005FB2D0(bool on)
{
    if (on) {
        if (e && !e->Q()) e->A(0);
    } else {
        if (e && e->Q()) e->B(0);
    }
}
#pragma code_seg()
