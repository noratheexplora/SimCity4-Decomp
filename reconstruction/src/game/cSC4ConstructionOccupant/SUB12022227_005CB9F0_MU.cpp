//@@block 005CB9F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3_005CB9F0 { float x, y, z; void Set(float a, float b, float c) { x = a; y = b; z = c; } };
struct cBox_005CB9F0 { Vec3_005CB9F0 mn; Vec3_005CB9F0 mx; void Set(float x0, float z0, float x1, float z1) { mn.Set(x0, 0.0f, z0); mx.Set(x1, 1.0f, z1); } };
struct cRectI_005CB9F0 { int x1, z1, x2, z2; };
struct cLotObj_005CB9F0 { V4 V4 V4 V1 V1 virtual void GetRect(cRectI_005CB9F0* r); };
struct cOccInfo_005CB9F0 { V4 V4 V1 V1 virtual void GetBounds(Vec3_005CB9F0* a, Vec3_005CB9F0* b); };
struct cOccHolder_005CB9F0 { V1 V1 V1 virtual cOccInfo_005CB9F0* GetInfo(); };
struct cGridConv_005CB9F0 { V64 V16 V16 virtual void CellToWorld(int x, int z, float* wx, float* wz); };
extern cGridConv_005CB9F0* g_b43cec_005CB9F0;
extern float g_b0a7d0_005CB9F0;
__forceinline const float& FMax_005CB9F0(const float& a, const float& b) { return (a < b) ? b : a; }
__forceinline const float& FMin_005CB9F0(const float& a, const float& b) { return (b < a) ? b : a; }
struct cSC4ConstructionOccupant_005CB9F0 {
    char pad0[0x68];
    cLotObj_005CB9F0* m_68;
    cOccHolder_005CB9F0* m_6c;
    void DivideLot(cBox_005CB9F0* out);
};
#pragma code_seg(".text$005CB9F0")
void cSC4ConstructionOccupant_005CB9F0::DivideLot(cBox_005CB9F0* out)
{
    cRectI_005CB9F0 rc;
    m_68->GetRect(&rc);
    float wa, wb, c, d;
    cGridConv_005CB9F0* gc = g_b43cec_005CB9F0;
    gc->CellToWorld(rc.x1, rc.z1, &wa, &wb);
    gc->CellToWorld(rc.x2 + 1, rc.z2 + 1, &c, &d);
    Vec3_005CB9F0 r1;
    Vec3_005CB9F0 r2;
    m_6c->GetInfo()->GetBounds(&r1, &r2);
    float m1 = FMax_005CB9F0(r1.x - g_b0a7d0_005CB9F0, wa);
    float m2 = FMin_005CB9F0(g_b0a7d0_005CB9F0 + r2.x, c);
    float m3 = FMax_005CB9F0(r1.z - g_b0a7d0_005CB9F0, wb);
    float m4 = FMin_005CB9F0(g_b0a7d0_005CB9F0 + r2.z, d);
    out[0].Set(m1, wb, m2, m3);
    out[1].Set(m2, m3, c, m4);
    out[2].Set(m1, m4, m2, d);
    out[3].Set(wa, m3, m1, m4);
    out[4].Set(wa, wb, m1, m3);
    out[5].Set(m2, wb, c, m3);
    out[6].Set(m2, m4, c, d);
    out[7].Set(wa, m4, m1, d);
}
#pragma code_seg()
// submitted: exp-f; model claude-opus-5-5
