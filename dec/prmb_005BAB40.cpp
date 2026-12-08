//@@block 005BAB40
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct __declspec(align(8)) V2B5 { float x, y; };
struct C3B5 { float x, y, z; };
struct C2B5 { float x, y; };
struct Bd5B { float x, y; char p8[8]; float z; char p14[0x14]; float hz; char p2c[0x1c]; C3B5 cp; C2B5 cn; int cnt; float hx, hy; char p68[0x10]; int id; };
struct LsB5 { Bd5B **b, **e; };
char __cdecl FUN_005ba010(void *sim, int a, int b);
char __cdecl FUN_005ba2f0(Bd5B *a, Bd5B *b, V2B5 *n, V2B5 *p);
void __cdecl FUN_005ba890(Bd5B *a, Bd5B *b, V2B5 *n, V2B5 *p, V2B5 *v);
__forceinline const float &MaxB5(const float &a, const float &b) { return a < b ? b : a; }
__forceinline const float &MinB5(const float &a, const float &b) { return b < a ? b : a; }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005BAB40")
void __stdcall FUN_005bab40(void *sim, Bd5B *b, LsB5 *ls)
{
    Bd5B **e = ls->e;
    for (Bd5B **it = ls->b; it != e; ++it)
    {
        Bd5B *o = *it;
        float dx = o->x - b->x;
        double a_59 = b->z - o->z;
        if (fabs(dx) <= o->hx + b->hx && fabs((o->y - b->y)) <= o->hy + b->hy &&
            fabs(a_59) <= o->hz + b->hz &&
            FUN_005ba010(sim, b->id, o->id))
        {
            V2B5 n;
            V2B5 p;
            n.x = 0;
            n.y = 0;
            p.x = 0;
            p.y = 0;
            if (FUN_005ba2f0(b, o, &n, &p))
            {
                V2B5 v;
                *W_addr(v.x) = 0;
                v.y = 0;
                Bd5B * c_38 = o;
                FUN_005ba890(b, c_38, &n, &p, &v);
                float mid = (MaxB5(b->z - b->hz, o->z - o->hz) + MinB5(b->hz + b->z, o->z + o->hz)) * 0.5f;
                o->cp.z = p.y;
                ++b->cnt;
                ++o->cnt;
                *W_addr(o->cp.x) = p.x;
                o->cp.y = mid;
                C3B5 c_39 = b->cp;
                b->cp = o->cp;
                o->cn.y = n.y;
                b->cn = o->cn;
                o->cn.x = n.x;
                C2B5 c_37 = o->cn;
            }
        }
    }
}
#pragma code_seg()
