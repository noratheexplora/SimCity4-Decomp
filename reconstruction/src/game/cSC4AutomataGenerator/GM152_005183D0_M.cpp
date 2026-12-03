struct G152St_005183D0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void W16(unsigned short v); virtual void W4(int n);
    virtual void a8(); virtual void W24(int v); virtual void a10(); virtual void a11();
    virtual void W30(int v);
    virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
    virtual char Fin(); };
struct G152A_005183D0 {
    char pad[0x74]; int f74; unsigned short f78; char p1[2]; int f7c; unsigned short f80; char p2[0x8c-0x82]; int f8c; int f90;
    void Fn_00517FD0(G152St_005183D0 *s);
    bool Write(G152St_005183D0 *s);
};
#pragma code_seg(".text$005183D0")
bool G152A_005183D0::Write(G152St_005183D0 *s)
{
    s->W4(4);
    Fn_00517FD0(s);
    s->W30(f74);
    s->W16(f78);
    s->W30(f7c);
    s->W16(f80);
    s->W24(f8c);
    s->W24(f90);
    return s->Fin() == 0;
}
#pragma code_seg()
