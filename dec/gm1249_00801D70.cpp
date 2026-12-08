//@@block 00801D70
struct gm1249_VB_00801D70 { virtual void v0(); virtual void v1(); };
struct gm1249_R_00801D70 { virtual void a0(); virtual void a1(); virtual void Release(); };
template <int I> struct gm1249_T00801D70 : virtual gm1249_VB_00801D70 {
    gm1249_R_00801D70 *r;
    char pad[0x2c - 0xc];
    gm1249_T00801D70() {}
    virtual void n0();
    virtual void v0();
    virtual ~gm1249_T00801D70() { if (r) { r->Release(); r = 0; } }
    static void operator delete(void *);
};
template struct gm1249_T00801D70<0>;
// @place 00801D70 ??_G?$gm1249_T00801D70@$0A@@@UAEPAXI@Z



