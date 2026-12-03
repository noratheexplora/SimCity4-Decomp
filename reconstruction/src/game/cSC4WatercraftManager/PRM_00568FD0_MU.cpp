//@@block 00568FD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V568_00568FD0 { float x, y, z; __forceinline V568_00568FD0() {} __forceinline V568_00568FD0(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline V568_00568FD0 operator-(const V568_00568FD0& o) const { return V568_00568FD0(x - o.x, y - o.y, z - o.z); }
    __forceinline float Len_00568FD0() const { return (float)sqrt(x * x + y * y + z * z); } };
struct Boat568_00568FD0 { V4 V1 V1 V1 virtual void GetPos(V568_00568FD0* p); V4 V4 V1 virtual float Rad(); };
struct LN568_00568FD0 { LN568_00568FD0* next; LN568_00568FD0* prev; Boat568_00568FD0* val; };
struct Cf0568_00568FD0 { V4 V4 virtual bool Ok(int a, int b, int c, int d); };
struct Cf4568_00568FD0 { V16 V4 V4 V4 V1 virtual float Lvl(); };
struct Cec568_00568FD0 { V64 V16 V16 V1 virtual void C2W(int a, int b, float* x, float* z); };
extern Cf0568_00568FD0* g_b43cf0_00568FD0;
extern Cf4568_00568FD0* g_b43cf4_00568FD0;
extern Cec568_00568FD0* g_b43cec_00568FD0;
extern float g_b22a80_00568FD0;
struct WM568_00568FD0 { char pad[0x44]; LN568_00568FD0* list; char ClearToLaunchBoat(int a1, int a2, int a3); };
#pragma code_seg(".text$00568FD0")
char WM568_00568FD0::ClearToLaunchBoat(int a1, int a2, int a3)
{
    if (g_b43cf0_00568FD0->Ok(a1, a2, a3, 0))
    {
        V568_00568FD0 p;
        p.y = g_b43cf4_00568FD0->Lvl();
        p.x = 0;
        p.z = 0;
        float* a_35 = &p.x;
        g_b43cec_00568FD0->C2W(a1, a2, a_35, &p.z);
        LN568_00568FD0* n = list->next;
        while (n != list)
        {
            V568_00568FD0 v(g_b22a80_00568FD0, g_b22a80_00568FD0, g_b22a80_00568FD0);
            if (n->val)
            {
                Boat568_00568FD0* c_20 = n->val;
                c_20->GetPos(&v);
                float dx = v.x - p.x;
                float dy = v.y - p.y;
                float dz = v.z - p.z;
                float d = (float)sqrt(dz * dz + dy * dy + dx * dx);
                if (d < n->val->Rad())
                {
                    return 0;
                }
            }
            n = n->next;
        }
        return 1;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()
