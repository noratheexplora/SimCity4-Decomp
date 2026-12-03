#define D(n) virtual void v##n();
struct G124Msg_007BF490 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual unsigned Id();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual unsigned Dest();
    virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
    virtual int Val();
};
struct G124S_007BF490 {
 D(0)D(1)D(2)D(3)D(4)D(5)D(6)D(7)D(8)D(9)D(10)D(11)D(12)D(13)D(14)D(15)D(16)D(17)D(18)D(19)D(20)D(21)D(22)D(23)D(24)D(25)D(26)D(27)D(28)D(29)D(30)D(31)
 virtual void M80();
};
struct G124D_007BF490 {
 D(0)D(1)D(2)D(3)D(4)D(5)D(6)D(7)
 virtual unsigned M20();
};
extern G124S_007BF490 *DAT_00b43cec;
extern G124D_007BF490 *DAT_00b43d5c;
struct G124L_007BF490 { int a, b, c, d; void Ctor_00912e7b(unsigned x); void Dtor_009128bf(); };
struct G124P_007BF490 { void F7bf3c0(float f); void F7beff0(float f); };
struct G124_007BF490 {
    int vptr; unsigned id;
    char pad[0xdc - 8];
    G124P_007BF490 sub;
    bool Do(G124Msg_007BF490 *m);
};
#pragma code_seg(".text$007BF490")
bool G124_007BF490::Do(G124Msg_007BF490 *m)
{
    unsigned t = m->Id();
    if (t == 0x89efa536) {
        if (m->Dest() == id) {
            DAT_00b43cec->M80();
            G124L_007BF490 l;
            l.Ctor_00912e7b(DAT_00b43d5c->M20());
            float f = (float)m->Val();
            ((G124P_007BF490 *)((char *)this - 0xdc))->F7bf3c0(f);
            l.Dtor_009128bf();
            return false;
        }
    } else if (t == 0x66956814) {
        ((G124P_007BF490 *)((char *)this - 0xdc))->F7beff0(0.01f);
    }
    return false;
}
#pragma code_seg()
