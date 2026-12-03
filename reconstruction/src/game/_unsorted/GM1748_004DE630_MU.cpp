struct Lk_4DE630_004DE630 { virtual void v0_004DE630(); virtual void Lock(); virtual void Unlock(); };
struct Guard_4DE630_004DE630 { Lk_4DE630_004DE630 *p; Guard_4DE630_004DE630(Lk_4DE630_004DE630 *l) : p(l) { p->Lock(); } ~Guard_4DE630_004DE630() { p->Unlock(); } };
struct M7c_4DE630_004DE630 { virtual void v0_004DE630(); virtual void v1(); virtual void v2(); };
struct M74_4DE630_004DE630 { virtual void v0_004DE630(); virtual void v1(void *); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5_004DE630(); virtual void v6_004DE630(); virtual void v7(); };
struct X_4DE630_004DE630 {
    int vt0; int vt4; int pad8;
    Lk_4DE630_004DE630 lock;
    char pad10[0x74 - 0x10];
    M74_4DE630_004DE630 m74; int pad78;
    M7c_4DE630_004DE630 m7c; int pad80;
    bool b84, b85;
    bool F();
};
#pragma code_seg(".text$004DE630")
bool X_4DE630_004DE630::F()
{
    Guard_4DE630_004DE630 g(&lock);
    if (b84)
    {
        m7c.v2();
        m74.v7();
    }
    else
    {
        b85 = true;
        b84 = true;
        m74.v1(&vt4);
    }
    return true;
}
#pragma code_seg()
