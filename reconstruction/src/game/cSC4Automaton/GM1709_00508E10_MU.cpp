// 00508E10: FP1 V3; p -= pos (compound, dead stores of x/z dropped); p *= ONE / len (unnamed inverse, operator*=)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b09978_00508E10;
extern float g4d_init_00508E10;
struct G4d_V3_00508E10 {
    float x, y, z;
    G4d_V3_00508E10() {}
    G4d_V3_00508E10(float a, float b, float c) : x(a), y(b), z(c) {}
    G4d_V3_00508E10(const G4d_V3_00508E10& o) : x(o.x), y(o.y), z(o.z) {}
    G4d_V3_00508E10& operator=(const G4d_V3_00508E10& o) { x = o.x; y = o.y; z = o.z; return *this; }
    G4d_V3_00508E10 operator-(const G4d_V3_00508E10& o) const { return G4d_V3_00508E10(x - o.x, y - o.y, z - o.z); }
    G4d_V3_00508E10 operator+(const G4d_V3_00508E10& o) const { return G4d_V3_00508E10(x + o.x, y + o.y, z + o.z); }
    G4d_V3_00508E10 operator*(float f) const { return G4d_V3_00508E10(x * f, y * f, z * f); }
    G4d_V3_00508E10& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    G4d_V3_00508E10& operator-=(const G4d_V3_00508E10& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct G4d_Tw_00508E10 { float GetCurrent(); };
struct G4d_Tgt_00508E10 { V4 V4 V1 V1 V1 virtual void GetPos(G4d_V3_00508E10*); };
struct G4d_Hold_00508E10 { int f0, f4; G4d_Tgt_00508E10* tgt;

};
struct G4d_Terrain_00508E10 { V16 V1 V1 virtual float GetHeight(float x, float z); };
struct G4d_Sim_00508E10 { V16 V16 V4 V4 virtual G4d_Terrain_00508E10* GetTerrain(); };
extern G4d_Sim_00508E10* g4d_sim_00508E10;

struct G4d_Auto_00508E10 {
    V16 virtual void SetPos(G4d_V3_00508E10*, int);
    V4 V4 V4 V1 V1 virtual bool HasFlag_00508E10(int);
    V16 V4 V4 virtual G4d_Hold_00508E10* Get56_00508E10();
    V16 V16 V16 virtual void F105_00508E10();
    char p4[0x40 - 4]; G4d_V3_00508E10 pos; char p4c[0x1a0 - 0x4c]; G4d_Tw_00508E10 tw;
    char Fn(int);
};
#pragma code_seg(".text$00508E10")
char G4d_Auto_00508E10::Fn(int)
{
    if (HasFlag_00508E10(1))
        return false;
    G4d_Hold_00508E10* h = Get56_00508E10();
    if (h->tgt)
    {
        G4d_V3_00508E10 p(g4d_init_00508E10, g4d_init_00508E10, g4d_init_00508E10);
        h->tgt->GetPos(&p);
        p -= pos;
        float len = p.Length();
        if (len > 0.0001f)
        {
            p *= DAT_00b09978_00508E10 / len;
            float s = tw.GetCurrent();
            G4d_V3_00508E10 t = p * s + pos;
            if (!HasFlag_00508E10(0x40000))
                t.y = g4d_sim_00508E10->GetTerrain()->GetHeight(t.x, t.z);
            SetPos(&t, 0);
        }
    }
    F105_00508E10();
    return true;
}
#pragma code_seg()
