#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct HV3 {
    float x, y, z;
    HV3() {}
    __forceinline HV3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline HV3(const HV3 &o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline HV3 operator*(float k) const { return HV3(x * k, y * k, z * k); }
    __forceinline HV3 &operator+=(const HV3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    __forceinline HV3 operator+(const HV3 &o) const { return HV3(x + o.x, y + o.y, z + o.z); }
};
struct HOcc { V4 V1 V1 virtual float Height(unsigned char f, float x, float z); };
struct HMgr { V4 V4 V1 virtual HOcc* GetOcc(); };
struct HTerr { V4 V4 V1 V1 V1 virtual bool Inside(float x, float z); };
extern HMgr* g_hmgr; extern HTerr* g_hterr;
template <class T> __forceinline const T& HMax(const T& a, const T& b) { return a < b ? b : a; }
template <class T> __forceinline const T& HMin(const T& a, const T& b) { return b < a ? b : a; }
template <class T> __forceinline const T& HMin2(const T& a, const T& b) { return a < b ? a : b; }
struct HAc { char p0[0xd0]; HV3 vel; };
struct Heli {
    char p0[0x40]; HV3 pos; char p1[0x1f4 - 0x4c]; float minAlt; char p2[0x254 - 0x1f8]; HAc* ac;
    float GetAltitude(HV3* p);
    __forceinline float Ground(HTerr *terr, HOcc *occ, HV3 &p) { bool in = terr->Inside(p.x, p.z); float alt = GetAltitude(&p); float h = in ? occ->Height(1, p.x, p.z) : alt; return HMax(h, alt); } void AI_ControlHover(float alt, float dt); void Lift(float dt);
};

#pragma code_seg(".text$00537130")
void Heli::Lift(float dt)
{
    HTerr* terr = g_hterr;
    HOcc* occ = g_hmgr->GetOcc();
    HV3 p = pos;
    float alt = Ground(terr, occ, p);
    p += ac->vel * 0.3f;
    alt = HMax(alt, Ground(terr, occ, p));
    if (alt < minAlt)
        alt = minAlt;
    alt += 20.0f;
    const float kMaxDrop = 50.0f;
    if (pos.y > alt)
        alt -= HMin2(pos.y - alt, kMaxDrop);
    AI_ControlHover(alt, dt);
}
#pragma code_seg()
// submitted: draft4-b; model claude-opus-5-5
// improves: 00537130
