//@@block 00801CF0
struct VB801_00801CF0 { virtual void a(); virtual void b(); };
struct V3_801_00801CF0 { float x, y, z; V3_801_00801CF0(const V3_801_00801CF0 &o) : x(o.x), y(o.y), z(o.z) {} };
extern V3_801_00801CF0 DAT_00b0e35c_00801CF0;
struct C801_00801CF0 : public virtual VB801_00801CF0 {
    int f8_00801CF0, fc_00801CF0; short f10; int f14; bool f18_00801CF0, f19_00801CF0; V3_801_00801CF0 f1c_00801CF0; float f28;
    virtual void own();
    void a();
    C801_00801CF0();
};
#pragma code_seg(".text$00801CF0")
C801_00801CF0::C801_00801CF0() : f8_00801CF0(0), fc_00801CF0(0), f10(0), f14(2), f18_00801CF0(0), f19_00801CF0(0), f1c_00801CF0(DAT_00b0e35c_00801CF0), f28(1.0f)
{
}
#pragma code_seg()


