//@@block 007E82E0
#include <vector>
typedef unsigned int uint32_t;
typedef int int32_t;
template <class T> struct cRZAutoRefCount {
    T *object;
    cRZAutoRefCount() : object(0) {}
    cRZAutoRefCount(T *other) : object(other) { if (object) object->AddRef(); }
    cRZAutoRefCount(const cRZAutoRefCount &other) : object(other.object) { if (object) object->AddRef(); }
    ~cRZAutoRefCount() { if (object) object->Release(); }
    T *operator->() const { return object; }
};
struct V3_007E82E0 { float x, y, z; V3_007E82E0() {} V3_007E82E0(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Box_007E82E0 {
    V3_007E82E0 mn_007E82E0, mx_007E82E0;
    Box_007E82E0() : mn_007E82E0(1.0f, 1.0f, 1.0f), mx_007E82E0(0.0f, 0.0f, 0.0f) {}
    // codegen-only: noinline body visible so cl knows the box and the result do not escape
    __declspec(noinline) V3_007E82E0 Center() const              // 0x46FFC0, as integrated
    {
        V3_007E82E0 sum(mx_007E82E0.x + mn_007E82E0.x, mx_007E82E0.y + mn_007E82E0.y, mx_007E82E0.z + mn_007E82E0.z);
        return V3_007E82E0(sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f);
    }
};
struct IOcc_007E82E0 {
    virtual bool QueryInterface(uint32_t, void**);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void s3_007E82E0(); virtual void s4_007E82E0(); virtual void s5_007E82E0(); virtual void s6_007E82E0(); virtual void s7_007E82E0();
    virtual bool GetBoundingBox(Box_007E82E0* b);
};
struct IHandler_007E82E0 {
    virtual bool QueryInterface(uint32_t, void**);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void s3_007E82E0(); virtual void s4_007E82E0(); virtual void s5_007E82E0(); virtual void s6_007E82E0(); virtual void s7_007E82E0();
    virtual void s8_007E82E0(); virtual void s9_007E82E0(); virtual void s10_007E82E0(); virtual void s11_007E82E0(); virtual void s12_007E82E0();
    virtual void s13_007E82E0(); virtual void s14_007E82E0(); virtual void s15_007E82E0(); virtual void s16_007E82E0(); virtual void s17_007E82E0();
    virtual void s18_007E82E0();
    virtual bool OnMouseUpR(int32_t x, int32_t z, uint32_t flags);
};
struct ITerrain_007E82E0 {
    virtual void s0_007E82E0(); virtual void s1(); virtual void s2(); virtual void s3_007E82E0(); virtual void s4_007E82E0();
    virtual void s5_007E82E0(); virtual void s6_007E82E0(); virtual void s7_007E82E0(); virtual void s8_007E82E0(); virtual void s9_007E82E0();
    virtual void s10_007E82E0(); virtual void s11_007E82E0(); virtual void s12_007E82E0();
    virtual float GetAltitude(float x, float z);
    virtual void s14_007E82E0(); virtual void s15_007E82E0(); virtual void s16_007E82E0(); virtual void s17_007E82E0(); virtual void s18_007E82E0();
    virtual void s19_007E82E0(); virtual void s20_007E82E0(); virtual void s21_007E82E0(); virtual void s22_007E82E0(); virtual void s23_007E82E0();
    virtual void s24_007E82E0(); virtual void s25_007E82E0(); virtual void s26_007E82E0(); virtual void s27_007E82E0(); virtual void s28_007E82E0();
    virtual void s29_007E82E0();
    virtual float GetNormalAltitude(float x, float z);
};
struct IView_007E82E0 {
    virtual void s0_007E82E0(); virtual void s1(); virtual void s2(); virtual void s3_007E82E0(); virtual void s4_007E82E0();
    virtual void s5_007E82E0(); virtual void s6_007E82E0(); virtual void s7_007E82E0(); virtual void s8_007E82E0(); virtual void s9_007E82E0();
    virtual void s10_007E82E0(); virtual void s11_007E82E0(); virtual void s12_007E82E0(); virtual void s13_007E82E0(); virtual void s14_007E82E0();
    virtual void s15_007E82E0(); virtual void s16_007E82E0(); virtual void s17_007E82E0(); virtual void s18_007E82E0(); virtual void s19_007E82E0();
    virtual void s20_007E82E0(); virtual void s21_007E82E0(); virtual void s22_007E82E0(); virtual void s23_007E82E0(); virtual void s24_007E82E0();
    virtual void s25_007E82E0(); virtual void s26_007E82E0(); virtual void s27_007E82E0(); virtual void s28_007E82E0(); virtual void s29_007E82E0();
    virtual void s30_007E82E0(); virtual void s31_007E82E0(); virtual void s32_007E82E0(); virtual void s33_007E82E0(); virtual void s34_007E82E0();
    virtual void s35_007E82E0(); virtual void s36_007E82E0(); virtual void s37_007E82E0(); virtual void s38_007E82E0(); virtual void s39_007E82E0();
    virtual void s40_007E82E0(); virtual void s41_007E82E0(); virtual void s42_007E82E0(); virtual void s43_007E82E0(); virtual void s44_007E82E0();
    virtual void s45_007E82E0(); virtual void s46_007E82E0(); virtual void s47_007E82E0(); virtual void s48_007E82E0(); virtual void s49_007E82E0();
    virtual void s50_007E82E0(); virtual void s51_007E82E0(); virtual void s52_007E82E0(); virtual void s53_007E82E0(); virtual void s54_007E82E0();
    virtual void s55_007E82E0(); virtual void s56_007E82E0(); virtual void s57_007E82E0(); virtual void s58_007E82E0(); virtual void s59_007E82E0();
    virtual bool PickTerrain(int32_t x, int32_t z, V3_007E82E0* pos, int a, int b);
    virtual void s61_007E82E0(); virtual void s62_007E82E0(); virtual void s63_007E82E0(); virtual void s64_007E82E0();
    virtual bool PickOccupant(int32_t x, int32_t z, int a, IOcc_007E82E0** occ);
};
struct Cursor_007E82E0 { void SetPos(const V3_007E82E0& p); };
extern ITerrain_007E82E0* g_terrain_007E82E0;
extern float g_zero_007E82E0;
struct View3DWin_007E82E0 {
    bool WinMgrCall28();
    bool WinMgrCall30();
    char p0[0xe4];
    Cursor_007E82E0* cursor;     // 0xe4
    IView_007E82E0* view;        // 0xe8
    char pec[0x110 - 0xec];
    uint32_t mouseFlags; // 0x110
    char p114[0x128 - 0x114];
    std::vector<cRZAutoRefCount<IHandler_007E82E0> > persistentControls;   // +0x128
    std::vector<cRZAutoRefCount<IHandler_007E82E0> > controls;             // +0x134
    char p140[0x354 - 0x140];
    bool busy;          // 0x354
    bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
};
#pragma code_seg(".text$007E82E0")
bool View3DWin_007E82E0::GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags)
{
    mouseFlags = flags;
    if (WinMgrCall28())
        WinMgrCall30();
    if (!busy && !(flags & 7)) {
        V3_007E82E0 position(g_zero_007E82E0, g_zero_007E82E0, g_zero_007E82E0);
        cRZAutoRefCount<IOcc_007E82E0> occupant;
        if (view->PickOccupant(x, z, 0, &occupant.object)) {
            Box_007E82E0 box;
            occupant->GetBoundingBox(&box);
            {
                V3_007E82E0 center = box.Center();
                ITerrain_007E82E0 *terrain = g_terrain_007E82E0;
                terrain->GetAltitude(center.x, center.z);
                terrain->GetNormalAltitude(center.x, center.z);
            }
            cursor->SetPos(box.Center());
        } else if (view->PickTerrain(x, z, &position, 0, 1)) {
            cursor->SetPos(position);
        }
    }
    for (int i = (int)controls.size() - 1; i >= 0 && i < controls.size(); --i) {
        cRZAutoRefCount<IHandler_007E82E0> control(controls[i]);
        if (control->OnMouseUpR(x, z, flags))
            return true;
    }
    for (int i = (int)persistentControls.size() - 1; i >= 0 && i < persistentControls.size(); --i) {
        cRZAutoRefCount<IHandler_007E82E0> control(persistentControls[i]);
        if (control->OnMouseUpR(x, z, flags))
            return true;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
