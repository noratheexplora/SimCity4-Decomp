//@@block 00548BD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct G35K_V3 { float x; Z_prmz<float> y; Z_prmz<float> z; };
struct G35K_X { unsigned char count; char dirty; char pad[2]; float r[9]; G35K_V3 t; W_prmw<float> s; };
struct G35K_VB { V4 V4 V1 virtual void Get(G35K_X* x); };
struct G35K_O : virtual G35K_VB { V4 V4  V1 V1 V1 virtual int Index(); };
struct G35K_T { char p0[0x110]; G35K_O** m110; char p1[0x284 - 0x114]; G35K_V3* pb; G35K_V3* pe; void F(G35K_X* m); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00548BD0")
void G35K_T::F(G35K_X* m)
{
    G35K_V3 r;
    G35K_O* o = *m110;
    if (m->dirty)
    {
        m->r[0] = 1.0f;
        m->r[3] = 0.0f;
        m->r[6] = 0.0f;
        m->r[1] = 0.0f;
        m->r[4] = 1.0f;
        m->r[7] = 0.0f;
        m->r[2] = 0.0f;
        m->r[5] = 0.0f;
        m->r[8] = 1.0f;
        m->s = 1.0f;
        m->t.x = 0.0f;
        m->t.y = 0.0f;
        m->t.z = 0.0f;
        m->dirty = 0;
        unsigned char c_418 = m->count;
        m->count++;
    }
    int idx = o->Index();
    int n = pe - pb;
    if (n != 0)
    {
        G35K_X loc;
        if (idx >= n)
        {
            idx = n - 1;
        }
        loc.r[0] = 1.0f;
        loc.r[3] = 0.0f;
        *W_addr(loc.r[6]) = 0.0f;
        loc.r[1] = 0.0f;
        loc.r[4] = 1.0f;
        *W_addr(loc.r[7]) = 0.0f;
        loc.r[2] = 0.0f;
        loc.r[5] = 0.0f;
        *W_addr(loc.r[8]) = 1.0f;
        loc.s = 1.0f;
        loc.t.x = 0.0f;
        loc.t.y = 0.0f;
        G35K_V3 c_183 = loc.t;
        loc.t.z = 0.0f;
        loc.dirty = 0;
        loc.count = 0;
        G35K_X* a_424 = &loc;
        o->Get(a_424);
        m->t.x = loc.t.x + m->t.x;
        m->t.y = loc.t.y + m->t.y;
        m->t.z = loc.t.z + m->t.z;
        m->dirty |= 1;
        m->count++;
        float x = pb[idx].x, y = pb[idx].y, z = pb[idx].z;
        r.x = loc.r[2] * z + loc.r[1] * y + loc.r[0] * x;
        r.y = loc.r[5] * z + loc.r[4] * y + loc.r[3] * x;
        r.z = loc.r[8] * z + loc.r[7] * y + loc.r[6] * x;
        G35K_V3 q;
        q.x = loc.s * r.x;
        q.y = r.y * loc.s;
        q.z = r.z * loc.s;
        m->t.x = q.x + m->t.x;
        m->t.y = q.y + m->t.y;
        m->t.z = q.z + m->t.z;
        m->dirty |= 1;
        m->count++;
    }
}
#pragma code_seg()
// submitted: x9-a; model claude-opus-5-5
// fixes-bug: dirty-branch reset only zeroed t.x; original also zeroes t.y and t.z
// improves: 00548BD0
