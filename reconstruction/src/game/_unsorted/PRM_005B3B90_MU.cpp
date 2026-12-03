//@@block 005B3B90
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
extern float DAT_00b0a664_005B3B90;
struct V3_3B9_005B3B90 {
    float x, y, z;
    __forceinline V3_3B9_005B3B90() {}
    __forceinline V3_3B9_005B3B90(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_3B9_005B3B90& operator=(const V3_3B9_005B3B90& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline V3_3B9_005B3B90 Cross_3B9_005B3B90(const V3_3B9_005B3B90& a, const V3_3B9_005B3B90& b) { return V3_3B9_005B3B90(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
struct O_3B9_005B3B90 { char p0[0x30]; V3_3B9_005B3B90 dir; char p1[0xd5 - 0x3c]; char bd5; };
struct Q_3B9_005B3B90 { char p0[0x60]; V3_3B9_005B3B90 a; V3_3B9_005B3B90 b; };
struct P_3B9_005B3B90 { char p0[0x18]; int id; char p1[0x24 - 0x1c]; Q_3B9_005B3B90* q; };
struct C_3B9_005B3B90 { char p0[0x24]; O_3B9_005B3B90* o; char p1[0x70 - 0x28]; V3_3B9_005B3B90 side; V3_3B9_005B3B90 fwd; int id; void F(P_3B9_005B3B90* p); };
template <class T> inline T *W_addr_005B3B90(T &r) { return &r; }
#pragma code_seg(".text$005B3B90")
void C_3B9_005B3B90::F(P_3B9_005B3B90* p)
{
    V3_3B9_005B3B90 c;
    if (p->id != id)
    {
        id = p->id;
        O_3B9_005B3B90* ob = o;
        if (ob->bd5 == 1)
        {
            c = Cross_3B9_005B3B90(ob->dir, V3_3B9_005B3B90(0.0f, 1.0f, 0.0f));
            float len = sqrt(c.z * c.z + c.y * c.y + c.x * c.x);
            if (!((float)fabs(len) < 0.0001f))
            {
                float inv = 1.0f / len;
                side = V3_3B9_005B3B90(c.x * inv, c.y * inv, c.z * inv);
                fwd = Cross_3B9_005B3B90(V3_3B9_005B3B90(0.0f, 1.0f, 0.0f), side);
            }
            else
            {
                side.x = 0.0f;
                side.y = 0.0f;
                side.z = 1.0f;
                *W_addr_005B3B90(fwd.x) = 1.0f;
                fwd.y = 0.0f;
                fwd.z = 0.0f;
            }
        }
        else
        {
            side = p->q->a;
            fwd = p->q->b;
        }
    }
}
#pragma code_seg()
