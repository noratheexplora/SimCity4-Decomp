//@@block 005D9AA0
struct G321I2_005D9AA0 { virtual void d0_005D9AA0(); virtual void d1_005D9AA0(); virtual void d2(); virtual void d3_005D9AA0(); virtual void d4_005D9AA0(); virtual void d5_005D9AA0(); virtual void d6_005D9AA0(); virtual void d7_005D9AA0(); virtual void d8_005D9AA0(); virtual void d9_005D9AA0(); virtual void d10_005D9AA0(); virtual void d11_005D9AA0(); virtual void d12_005D9AA0(); virtual void d13_005D9AA0(); virtual void d14_005D9AA0(); virtual void d15(); virtual void d16(); virtual void d17_005D9AA0(); virtual void d18_005D9AA0(); virtual void d19_005D9AA0(); virtual void d20_005D9AA0(); virtual void d21_005D9AA0(); virtual void d22_005D9AA0(); virtual void d23_005D9AA0(); virtual void d24_005D9AA0(); virtual void d25_005D9AA0(); virtual G321I2_005D9AA0 *Get(); };
struct G321Q_005D9AA0 { virtual void d0_005D9AA0(); virtual void d1_005D9AA0(); virtual void d2(); virtual unsigned Id(); };
struct G321S_005D9AA0 { virtual bool QI(unsigned iid, void **out); };
struct G321I3_005D9AA0 { virtual void d0_005D9AA0(); virtual void AddRef(); virtual void d2(); virtual void d3_005D9AA0(); virtual void d4_005D9AA0(); virtual void d5_005D9AA0(); virtual void d6_005D9AA0(); virtual void d7_005D9AA0(); virtual void d8_005D9AA0(); virtual void d9_005D9AA0(); virtual void d10_005D9AA0(); virtual void d11_005D9AA0(); virtual void d12_005D9AA0(); virtual void d13_005D9AA0(); virtual void d14_005D9AA0(); virtual void d15(); virtual void d16(); virtual void d17_005D9AA0(); virtual void d18_005D9AA0(); virtual void d19_005D9AA0(); virtual void d20_005D9AA0(); virtual void d21_005D9AA0(); virtual void d22_005D9AA0(); virtual void d23_005D9AA0(); virtual void d24_005D9AA0(); virtual G321Q_005D9AA0 *Sub(); };
struct G321T_005D9AA0 {
    void *vt; int a, b; short c;
    G321T_005D9AA0(G321S_005D9AA0 *s, unsigned x, unsigned y, unsigned z);
    void Init(unsigned p, unsigned x, unsigned y, unsigned z);
};
#pragma code_seg(".text$005D9AA0")
G321T_005D9AA0::G321T_005D9AA0(G321S_005D9AA0 *s, unsigned x, unsigned y, unsigned z)
{
    *(void **)this = (void *)0xAA2AF4;
    a = 0;
    b = 0;
    c = -1;
    G321I3_005D9AA0 *i = 0;
    void ** a_13 = (void **)&i;
    s->QI(0x4999A8F5, a_13);
    unsigned id;
    G321I3_005D9AA0 * c_47 = i;
    if (c_47)
    {
        c_47->d2(); // original calls Release here
        G321Q_005D9AA0 *q = c_47->Sub();
        if (q)
        {
            id = q->Id();
            goto done;
        }
    }
    id = 0;
    done:
    Init(id, x, y, z);
}
#pragma code_seg()



