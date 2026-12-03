// 005690D0: FP1 (by-value V3 + accessor GetPos() by value), named sqrt operand, named compare operand.
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct Vec59_005690D0 {
    float x, y, z;
    Vec59_005690D0() {}
    Vec59_005690D0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec59_005690D0(const Vec59_005690D0& o) : x(o.x), y(o.y), z(o.z) {}
    Vec59_005690D0& operator=(const Vec59_005690D0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec59_005690D0 operator-(const Vec59_005690D0& o) const { return Vec59_005690D0(x - o.x, y - o.y, z - o.z); }
    float Length() const { float s = x * x + y * y + z * z; return (float)sqrt(s); }
};
struct Auto59_005690D0 { char p[0x2f4]; Vec59_005690D0 pos; float GetRadius(); Vec59_005690D0 GetPos() const { return pos; } };
struct Probe59_005690D0 { Auto59_005690D0 *a; Vec59_005690D0 p; float r; char pad[16]; Probe59_005690D0(Auto59_005690D0 *, Vec59_005690D0, float); char Intersects(Probe59_005690D0 *); };
struct Node59_005690D0 { Node59_005690D0 *next; Node59_005690D0 *prev; Auto59_005690D0 *val; };
struct Mgr59_005690D0 { char p[0x44]; Node59_005690D0 *f44; Auto59_005690D0 *Find(Auto59_005690D0 *a, Vec59_005690D0 pos, float r); };
#pragma code_seg(".text$005690D0")
Auto59_005690D0 *Mgr59_005690D0::Find(Auto59_005690D0 *a, Vec59_005690D0 pos, float r)
{
    Probe59_005690D0 pr(a, pos, r);
    for (Node59_005690D0 *n = f44->next; n != f44; n = n->next) {
        Auto59_005690D0 *o = n->val;
        if (a == 0 || o == 0 || a == o) continue;
        
        Vec59_005690D0 d = a->GetPos() - o->GetPos();
        float dist = d.Length();
        float ra = a->GetRadius();
        Auto59_005690D0 *big = (o->GetRadius() < ra) ? a : o;
        float br = big->GetRadius(); if (dist < br) {
            Probe59_005690D0 pr2_005690D0(o, Vec59_005690D0(0.0f, 0.0f, 0.0f), 1.0f);
            if (pr.Intersects(&pr2_005690D0)) return o;
        }
    }
    return 0;
}
#pragma code_seg()
