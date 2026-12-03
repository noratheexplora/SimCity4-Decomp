//@@block 0061B9F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Var_61B {
    virtual void q(); virtual void AddRef(); virtual void Release();
    int d[4];
    Var_61B(unsigned char);
    ~Var_61B();
};
struct Prop_61B { V4 V1 V1 V1 virtual void s7(const Var_61B &); };
struct PH_61B { V4 V4 V1 virtual Prop_61B *s9(unsigned); V4 virtual void s14(unsigned, Var_61B *, int); };
struct Ref_61B {
    Var_61B *p;
    __forceinline Ref_61B(Var_61B *x) : p(x) { if (p) p->AddRef(); }
    __forceinline ~Ref_61B() { if (p) p->Release(); }
};
struct Occ_61B {
    char pad[0xc]; PH_61B ph;
    void SetOneWayDirections(unsigned char d);
};
#pragma code_seg(".text$0061B9F0")
void Occ_61B::SetOneWayDirections(unsigned char d)
{
    Prop_61B *p = ph.s9(0x4835c6aa);
    if (p) {
        p->s7(Var_61B(d));
        return;
    }
    if (d) {
        Ref_61B r(new Var_61B(d));
        ph.s14(0x4835c6aa, r.p, 0);
    }
}
#pragma code_seg()




