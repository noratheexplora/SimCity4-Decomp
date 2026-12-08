//@@block 005FB360
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" double __cdecl floor(double);
struct G1002m_V3 { float x, y, z; };
struct G1002m_Xf {
    unsigned char ver, flags; float m[9]; G1002m_V3 t; float s;
    __forceinline G1002m_Xf() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f; m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f; m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f; s = 1.0f; flags = 0; ver = 0;
    }
    __forceinline void SetScale(float v) { s = v; if (v == 1.0f) flags &= ~2; else flags |= 2; ++ver; }
    __forceinline void SetTrans(const G1002m_V3& v) { t = v; flags |= 1; ++ver; }
};
struct G1002m_Eff { V4 V4 virtual void SetXf(G1002m_Xf*); };
struct G1002m_Ter { V4 V1 V1 virtual float CellSize(); };
extern G1002m_Ter* g1002_b43cf4;
struct G1002m_Grid { G1002m_Eff* eff; void SetPosition(const G1002m_V3* p); };
static __forceinline float Snap_005FB360(G1002m_Ter* t, float x)
{
    double cs = t->CellSize();
    cs = floor(x / cs) * cs;
    return (float)(cs + t->CellSize() / 16.0);
}
#pragma code_seg(".text$005FB360")
void G1002m_Grid::SetPosition(const G1002m_V3* p)
{
    if (eff) {
        G1002m_Ter* t = g1002_b43cf4;
        G1002m_Xf xf;
        G1002m_V3 v;
        float vx = Snap_005FB360(t, p->x);
        v.y = p->y;
        float z = p->z;
        v.x = vx;
        double cz = t->CellSize();
        cz = floor(z / cz) * cz;
        v.z = (float)(cz + t->CellSize() / 16.0);
        xf.SetScale(t->CellSize() * 16.0f);
        xf.SetTrans(v);
        eff->SetXf(&xf);
    }
}
#pragma code_seg()










