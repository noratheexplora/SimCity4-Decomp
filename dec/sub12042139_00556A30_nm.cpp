//@@block 00556A30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct G1002a_V3 { float x, y, z; G1002a_V3() {} G1002a_V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct G1002a_Car;
struct G1002a_Fac { V4 V4 V4 V1 V1 V1 virtual G1002a_Car* Create(int, G1002a_V3*, int, const G1002a_V3&, int, int, int); };
struct G1002a_CarVec { G1002a_Car** b; G1002a_Car** e; G1002a_Car** c; void push_back(G1002a_Car* const&); };
struct G1002a_Car {
    V1 virtual void AddRef(); V4 V4 V4 V1 virtual void GetDir(G1002a_V3*); virtual void SetPos(G1002a_V3*, G1002a_V3*); virtual float GetLength();
    V4 V4 V4 virtual void SetFlags(int, int); V16 V1 V1 virtual void SetLeader(G1002a_Car*);
    V64 V16 V1 V1 virtual void Set210(int, int, int, int); V4 V1 V1 V1 virtual G1002a_V3* GetPos();
    V16 V16 V1 virtual G1002a_Fac* GetFactory();
    char p0[0x80]; int f84; char p1[8]; unsigned char f90; char p2[0x2b8 - 0x91];
    int* tb; int* te; int* tc; G1002a_CarVec cars; G1002a_V3 pos; int f2dc; int f2e0;
    bool AddCar();
};
extern float g1002_b22954;
#pragma code_seg(".text$00556A30")
bool G1002a_Car::AddCar()
{
    G1002a_Car* res = 0;
    G1002a_CarVec& v = cars;
    G1002a_Car* last = v.b != v.e ? v.e[-1] : this;
    float len = last->GetLength();
    G1002a_V3 p = *last->GetPos();
    if (p.x < 0.0f || p.y < 0.0f || p.z < 0.0f) return false;
    float dx = p.x - pos.x, dy = p.y - pos.y, dz = p.z - pos.z;
    if ((float)sqrt(dx * dx + dy * dy + dz * dz) >= len + len) {
        G1002a_Fac* f = GetFactory();
        if (f && tb != te) {
            G1002a_Car* o = f->Create(tb[v.e - v.b], &pos, f84, G1002a_V3(0.0f, 0.0f, 0.0f), 0, f90, 0);
            if (o) {
                res = o;
                o->SetFlags(2, 0);
                o->SetLeader(last);
                G1002a_V3 dir(g1002_b22954, g1002_b22954, g1002_b22954);
                last->GetDir(&dir);
                o->SetPos(&pos, &dir);
                o->Set210(f2dc, f2e0, 0, 1);
                v.push_back(res);
                o->AddRef();
            }
        }
    }
    return res != 0;
}
#pragma code_seg()
// submitted: draft5-a; model claude-opus-5-5
// improves: 00556A30
