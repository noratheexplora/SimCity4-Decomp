//@@block 00583E40
extern float g_b22c34_00583E40;
struct V3_583_00583E40 {
    float x, y, z;
    V3_583_00583E40() { x = g_b22c34_00583E40; y = g_b22c34_00583E40; z = g_b22c34_00583E40; }
};
struct M3_583_00583E40 {
    V3_583_00583E40 r[3];
    __forceinline M3_583_00583E40() {}
    void SetIdentity()
    {
        SetCol_00583E40(0, 1.0f, 0.0f, 0.0f); SetCol_00583E40(1, 0.0f, 1.0f, 0.0f); SetCol_00583E40(2, 0.0f, 0.0f, 1.0f);
    }
    void SetCol_00583E40(int i, float a, float b, float c)
    {
        (&r[0].x)[i] = a; (&r[1].x)[i] = b; (&r[2].x)[i] = c;
    }
};
struct Xform_583_00583E40 {
    bool dirty;
    bool dirty2_00583E40;
    M3_583_00583E40 rot;
    V3_583_00583E40 trans;
    float scale;
    __forceinline Xform_583_00583E40() : dirty(false), dirty2_00583E40(false)
    {
        rot.SetIdentity();
        scale = 1.0f;
        trans.x = 0.0f; trans.y = 0.0f; trans.z = 0.0f;
        dirty2_00583E40 = false;
        dirty = false;
    }
};
struct IA_583_00583E40 { virtual void a0_00583E40(); };
struct cRZRefCount { virtual void r0_00583E40(); int refCount; cRZRefCount(); };
struct Obj_583_00583E40 : IA_583_00583E40, cRZRefCount {
    Xform_583_00583E40 a;
    Xform_583_00583E40 b;
    int f7c_00583E40, f80_00583E40, f84_00583E40, f88, f8c_00583E40, f90, f94_00583E40, f98_00583E40;
    bool b9c_00583E40, b9d_00583E40;
    Obj_583_00583E40();
    virtual void a0_00583E40();
    virtual void r0_00583E40();
};
#pragma code_seg(".text$00583E40")
Obj_583_00583E40::Obj_583_00583E40() : f7c_00583E40(0), f80_00583E40(0), f84_00583E40(0), f8c_00583E40(0), f94_00583E40(0), f98_00583E40(0), b9c_00583E40(false), b9d_00583E40(false)
{
}
#pragma code_seg()


// submitted: exp-h; model claude-opus-5-5
