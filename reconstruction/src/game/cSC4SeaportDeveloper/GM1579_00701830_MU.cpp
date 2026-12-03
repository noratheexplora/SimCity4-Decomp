//@@block 00701830
extern float DAT_00a81054_00701830;
struct O_00701830_00701830 {
    virtual void a0_00701830(); virtual void a1_00701830(); virtual void a2(); virtual void a3_00701830(); virtual void a4_00701830();
    virtual void a5_00701830(); virtual void a6_00701830(); virtual void a7_00701830(); virtual void a8(); virtual void a9_00701830();
    virtual long long M10(); virtual long long M11();
};
struct P_00701830_00701830 {
    virtual void b0_00701830(); virtual void b1_00701830(); virtual void b2_00701830(); virtual void b3_00701830(); virtual void b4_00701830();
    virtual void b5_00701830(); virtual void b6_00701830(); virtual void b7_00701830(); virtual void b8_00701830(); virtual void b9_00701830();
    virtual void b10_00701830(); virtual void b11_00701830(); virtual void b12_00701830(); virtual void b13_00701830(); virtual void b14_00701830();
    virtual void b15_00701830(); virtual void b16_00701830(); virtual void b17_00701830(); virtual void b18_00701830(); virtual void b19_00701830();
    virtual O_00701830_00701830 *M20(int v);
};
struct Ent_00701830_00701830 { char pad[8]; long long v; char pad2[16]; };
struct Tbl_00701830_00701830 { char pad[0x14]; Ent_00701830_00701830 *ents; };
struct Nd_00701830_00701830 { int p0; int idx; Tbl_00701830_00701830 *t; };
struct B_00701830_00701830 { bool Sub(int a, Nd_00701830_00701830 **out); };
struct C_00701830_00701830 {
    char pad0[4]; B_00701830_00701830 b; char pad[0x34 - 5]; P_00701830_00701830 *f34;
    long long F(int a);
};
#pragma code_seg(".text$00701830")
long long C_00701830_00701830::F(int a)
{
    long long r = 0;
    Nd_00701830_00701830 *n = 0;
    if (b.Sub(a, &n)) {
        r = n->t->ents[n->idx].v;
    }
    O_00701830_00701830 *o = f34->M20(1);
    if (o) {
        float f = (float)o->M11();
        long long m = o->M10();
        float fm = (float)m;
        if (fm > 0.0f)
            return (long long)((float)r / fm * f);
    }
    return r;
}
#pragma code_seg()





