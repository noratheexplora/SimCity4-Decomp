//@@block 0058EC40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct G26b_V3_0058EC40 { float x, y, z;
    __forceinline G26b_V3_0058EC40() {}
    __forceinline G26b_V3_0058EC40(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline G26b_V3_0058EC40 operator+(const G26b_V3_0058EC40& o) const { return G26b_V3_0058EC40(x + o.x, y + o.y, z + o.z); }
    __forceinline friend G26b_V3_0058EC40 operator*(float s, const G26b_V3_0058EC40& v) { return G26b_V3_0058EC40(s * v.x, s * v.y, s * v.z); } };
struct G26b_Mgr_0058EC40 { V4 V1 V1 V1 virtual void SetPos(G26b_V3_0058EC40*, float); virtual void Done(); };
extern G26b_Mgr_0058EC40* g26b_mgr_0058EC40;
__forceinline int G26b_Rnd_0058EC40(float f) { float t = (f - 0.5f) + 12582912.0f; int r = *(int*)&t - 0x4b400000; if (f == (float)(r + 1)) r = r + 1; return r; }
struct G26b_T_0058EC40 { char p[0xd6c]; G26b_V3_0058EC40* pb; G26b_V3_0058EC40* pe; int p74; float* fb; float* fe; char p80[8]; float t; float rate; void Tick(float dt); };
#pragma code_seg(".text$0058EC40")
void G26b_T_0058EC40::Tick(float dt)
{
    float nt = dt * rate + t;
    *(int*)&t = *(int*)&nt;
    if (nt > 1.0f)
    {
        rate = 0.0f;
        g26b_mgr_0058EC40->Done();
        return;
    }
    G26b_V3_0058EC40 pos;
    int n = (int)(pe - pb) - 1;
    if (n == 0)
    {
        pos = pb[0];
    }
    else
    {
        float f = (float)(unsigned)n * nt;
        int i = G26b_Rnd_0058EC40(f);
        float fr = f - (float)(unsigned)i;
        if (fr > 0.0f)
        {
            G26b_V3_0058EC40* q = &pb[i];
            G26b_V3_0058EC40* c_427 = q;
            G26b_V3_0058EC40 b = fr * c_427[1];
            G26b_V3_0058EC40 a = (1.0f - fr) * c_427[0];
            pos.x = b.x + a.x; pos.y = b.y + a.y; pos.z = b.z + a.z;
        }
        else
        {
            pos = pb[i];
        }
    }
    float s;
    unsigned m = (int)(fe - fb) - 1;
    if (m == 0)
    {
        *(int*)&s = *(int*)&fb[0];
    }
    else
    {
        float f = (float)(unsigned)m * nt;
        int i = G26b_Rnd_0058EC40(f);
        float fr = f - (float)(unsigned)i;
        if (fr > 0.0f)
        {
            s = (fb[i + 1] - fb[i]) * fr + fb[i];
        }
        else
        {
            s = fb[i];
        }
    }
    g26b_mgr_0058EC40->SetPos(&pos, s);
}
#pragma code_seg()









