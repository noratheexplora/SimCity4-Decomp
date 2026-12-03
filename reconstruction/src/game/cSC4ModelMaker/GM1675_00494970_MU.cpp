//@@block 00494970
template <class T> struct W_prmw_00494970 { T v; W_prmw_00494970() {} W_prmw_00494970(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00494970 &operator=(T x) { v = x; return *this; } };
struct Rn_00494970;
struct Rn_00494970 { virtual void f0_00494970(); virtual void f1(); virtual void f2(); virtual int s3(); };
struct Obj_00494970 { virtual void f0_00494970(); virtual void s1(); virtual void s2(); virtual void f3_00494970(); virtual void f4_00494970(); virtual void f5_00494970(); virtual void f6_00494970(); virtual void f7(); virtual void f8_00494970(); virtual void f9_00494970(); virtual void f10(); virtual void f11_00494970(); virtual void f12_00494970(); virtual void f13_00494970(); virtual void f14(); virtual void f15_00494970(); virtual void f16_00494970(); virtual void f17_00494970(); virtual void f18_00494970(); virtual Rn_00494970* s19(); virtual void s20(); };
struct Chk_00494970 { virtual void f0_00494970(); virtual void f1(); virtual void f2(); virtual void f3_00494970(); virtual char s4(void*); };
#pragma pack(push, 1)
struct Ptr_00494970 { Obj_00494970 *p; char created; Ptr_00494970(Obj_00494970 *x, char cr) { p = 0; if (x) { x->s1(); p = x; } created = cr; } };
#pragma pack(pop)
struct Sub_00494970 { void Add_004936A0(Ptr_00494970 *); };
struct T {
    char p0[0x20]; int a20, a24; char p1[0x5c-0x28]; Chk_00494970 *c5c; char p2[0xe4-0x60]; Sub_00494970 sub; char l[0xf0-0xe5]; int f0_00494970; char p3[0x10c-0xf4]; W_prmw_00494970<int> f10c;
    void Go_00494390_00494970(Obj_00494970 *, int, int, void *, int);
    void F_00494970(Obj_00494970 *o, int b, void *c);
};
#pragma code_seg(".text$00494970")
void T::F_00494970(Obj_00494970 *o, int b, void *c)
{
    if (!c5c->s4(c))
    {
        return;
    }
    if (f0_00494970 != 0)
    {
        Ptr_00494970 pt_00494970(o, 1);
        Obj_00494970 *ref = pt_00494970.p;
        pt_00494970.created = 1;
        sub.Add_004936A0(&pt_00494970);
        if (ref)
        {
            ref->s2();
        }
        return;
    }
    o->s20();
    f10c = a20;
    Rn_00494970 *r = o->s19();
    if (!r || !r->s3())
    {
        Go_00494390_00494970(o, a20, a24, c, 0);
    }
}
#pragma code_seg()



