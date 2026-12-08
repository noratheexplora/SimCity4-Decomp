// NM 00535BF0 DYOBJ_INST ctor: same size; only identity-matrix store scheduling differs (13 raw diff lines, was 20); source order of the 9 stores does not change cl's schedule
//@@block 00535BF0
extern float g_b22898;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct V3_535 {
    float x, y, z;
    V3_535() { x = g_b22898; y = g_b22898; z = g_b22898; }
};
struct M3_535 {
    V3_535 r[3];
    __forceinline M3_535() {}
    void SetIdentity()
    {
        r[0].x = 1.0f; r[1].x = 0.0f; r[2].x = 0.0f;
        r[0].y = 0.0f; r[1].y = 1.0f; r[2].y = 0.0f;
        r[0].z = 0.0f; r[1].z = 0.0f; r[2].z = 1.0f;
    }
};
struct Xform_535 {
    bool dirty;
    W_prmw<bool> dirty2;
    M3_535 rot;
    V3_535 trans;
    float scale;
    __forceinline Xform_535() : dirty(false), dirty2(false)
    {
        rot.SetIdentity();
        scale = 1.0f;
        trans.x = 0.0f; trans.y = 0.0f; trans.z = 0.0f;
        dirty2 = false;
        dirty = false;
    }
};
struct DYOBJ_INST {
    char pad[0x18];
    V3_535 pos;
    Xform_535 a;
    Xform_535 b;
    DYOBJ_INST();
};
#pragma code_seg(".text$00535BF0")
DYOBJ_INST::DYOBJ_INST()
{
}
#pragma code_seg()
