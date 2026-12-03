// @place 007FEEA0 ??_G?$D_007FEEA0_007FEEA0@$0A@@@UAEPAXI@Z
struct S3DAlloc_007FEEA0_007FEEA0 { void Free(void *p); };
extern S3DAlloc_007FEEA0_007FEEA0 g_S3DAlloc_007FEEA0_007FEEA0;
struct V_007FEEA0_007FEEA0 { virtual void v0_007FEEA0(); virtual void v1_007FEEA0(); };
struct B1_007FEEA0_007FEEA0 : public virtual V_007FEEA0_007FEEA0 { virtual void b1a_007FEEA0(); };
struct B2_007FEEA0_007FEEA0 {
    virtual void b0_007FEEA0(); virtual void b1_007FEEA0(); virtual void b2_007FEEA0(); virtual void b3_007FEEA0();
    virtual void b4_007FEEA0(); virtual void b5_007FEEA0(); virtual void b6_007FEEA0(); virtual void b7_007FEEA0();
    virtual ~B2_007FEEA0_007FEEA0();
    char pad[0x40];
};
template <int I> struct D_007FEEA0_007FEEA0 : public B1_007FEEA0_007FEEA0, public B2_007FEEA0_007FEEA0 {
    char body[0xc8 - 8 - sizeof(B2_007FEEA0_007FEEA0)];
    D_007FEEA0_007FEEA0();
    ~D_007FEEA0_007FEEA0() {}
    virtual void v0_007FEEA0();
    static void operator delete(void *p) { g_S3DAlloc_007FEEA0_007FEEA0.Free(p); }
};
template struct D_007FEEA0_007FEEA0<0>;

// submitted: wave5-d; model claude-opus-5-5
