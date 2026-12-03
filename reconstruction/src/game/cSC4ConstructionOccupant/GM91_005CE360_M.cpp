struct G91H_005CE360 { virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5(); virtual void Props(); };
struct G91O_005CE360 { virtual void o0(); virtual void o1(); virtual void o2(); virtual G91H_005CE360 *Holder(); };
struct G91P_005CE360 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual G91H_005CE360 *Prop(); };
struct G91P2_005CE360 { virtual void p0(); virtual void p1(); virtual void p2(); virtual G91P_005CE360 *Get(); };
void __cdecl G91Get_005FD3C0(void *h, unsigned id, unsigned char *out);
struct G91_005CE360 {
    char pad[0x6c]; G91P2_005CE360 *owner;
    int Outer_005CD710(void *box); void Inner_005CDDA0();
    int AddCrane(void *box);
};
#pragma code_seg(".text$005CE360")
int G91_005CE360::AddCrane(void *box)
{
    unsigned char kind = 0;
    G91Get_005FD3C0(owner->Get()->Prop(), 0xaa83558f, &kind);
    switch (kind) {
    case 0: return -1;
    case 1: return Outer_005CD710(box);
    case 2: Inner_005CDDA0(); return -1;
    case 3: {
        int r = Outer_005CD710(box);
        if (r == -1) Inner_005CDDA0();
        return r;
    }
    }
    return -1;
}
#pragma code_seg()
