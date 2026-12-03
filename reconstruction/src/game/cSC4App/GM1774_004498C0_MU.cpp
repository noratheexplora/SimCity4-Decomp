//@@block 004498C0
struct Tm_4498_004498C0 { bool IsRunning(); void Stop(); void Reset(); };
struct C4_4498_004498C0;
struct Reg_4498_004498C0 { void Remove(C4_4498_004498C0 *p); };
struct R1_4498_004498C0 { virtual void r0_004498C0(); virtual void r1_004498C0(); virtual void Release(); virtual void r3_004498C0(); virtual void Shut(); };
struct R2_4498_004498C0 { virtual void r0_004498C0(); virtual void r1_004498C0(); virtual void Release(); virtual void r3_004498C0(); virtual void r4_004498C0(); virtual void r5_004498C0(); virtual void r6_004498C0(); virtual void Shut(); };
template <class T> inline void Rel_4498_004498C0(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
template <class T> inline void Close_4498_004498C0(T *&p) { if (p) { p->Shut(); Rel_4498_004498C0(p); } }
struct A0_4498_004498C0 { virtual void a0_004498C0(); virtual void a1_004498C0(); virtual void a2(); virtual void a3_004498C0(); virtual void a4_004498C0(); virtual void a5_004498C0(); virtual void a6_004498C0(); virtual void a7_004498C0(); virtual void a8(); virtual void A9_004498C0(); };
struct C4_4498_004498C0 { virtual void c0_004498C0(); int c4; };
struct B_4498_004498C0 { virtual void b0_004498C0(); virtual void b1_004498C0(); virtual void b2_004498C0(); virtual void b3_004498C0(); virtual void b4_004498C0(); virtual void b5_004498C0(); virtual void b6_004498C0(); virtual void b7_004498C0(); virtual void b8_004498C0(); virtual void b9_004498C0(); virtual void b10_004498C0(); virtual void b11_004498C0(); virtual void b12_004498C0(); virtual void b13_004498C0(); virtual void B14_004498C0(); virtual void b15_004498C0(); virtual void b16_004498C0(); virtual void B17_004498C0(); char bp[0x1c]; };
struct D_4498_004498C0 { virtual bool Shutdown(); };
struct F_4498_004498C0 : A0_4498_004498C0, C4_4498_004498C0, B_4498_004498C0, D_4498_004498C0 {
    char p0[0x1e8 - 0x30];
    Reg_4498_004498C0 reg;              // 0x1e8
    char p1[0x5d4 - 0x1e9];
    Tm_4498_004498C0 t1;                // 0x5d4
    char p2[0x600 - 0x5d5];
    Tm_4498_004498C0 t2;                // 0x600
    char p3[0x638 - 0x601];
    R2_4498_004498C0 *ra;               // 0x638
    R2_4498_004498C0 *rb;               // 0x63c
    R2_4498_004498C0 *rc;               // 0x640
    R1_4498_004498C0 *rd;               // 0x644
    bool Shutdown();
};
#pragma code_seg(".text$004498C0")
bool F_4498_004498C0::Shutdown()
{
    if (t1.IsRunning())
        t1.Stop();
    t1.Reset();
    if (t2.IsRunning())
        t2.Stop();
    t2.Reset();
    B14_004498C0();
    A9_004498C0();
    B17_004498C0();
    reg.Remove(static_cast<C4_4498_004498C0 *>(this));
    Close_4498_004498C0(rd);
    Close_4498_004498C0(ra);
    Close_4498_004498C0(rb);
    Close_4498_004498C0(rc);
    return true;
}
#pragma code_seg()
