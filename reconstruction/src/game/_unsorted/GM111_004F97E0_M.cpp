struct K111_004F97E0 { virtual void k0(); virtual void k1(); virtual void k2(); virtual void k3(); virtual void k4(); virtual void k5(); virtual void k6(); virtual void k7();
    virtual void Notify(); };
struct S111_004F97E0 {
    char p0[0xc]; K111_004F97E0 *k; char p1[0x2c - 0x10]; unsigned flags; char p2[0x3c - 0x30]; int cnt; char p3[0x50 - 0x40]; int x50;
    void A(int a);
    int B();
    int Pause(bool on);
};
#pragma code_seg(".text$004F97E0")
int S111_004F97E0::Pause(bool on)
{
    if (on) {
        unsigned *fp = &flags; *fp |= 8;
        if (++cnt == 1 && x50 == 0) {
            A(0);
            k->Notify();
        }
        return cnt;
    }
    flags &= ~8u;
    return B();
}
#pragma code_seg()
