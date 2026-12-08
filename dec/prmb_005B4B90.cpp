extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sin, cos, sqrt)

extern float g_b22d70;
extern float g_b0a664;

namespace gm498 {

typedef unsigned char uchar;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    __forceinline Vec3(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
    __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline Vec3 operator*(const Vec3& o) const { return Vec3(x * o.x, y * o.y, z * o.z); }
    __forceinline Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    __forceinline Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    __forceinline void operator*=(float s) { x *= s; y *= s; z *= s; }
    __forceinline void operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; }
    __forceinline float Dot(const Vec3& o) const { return z * o.z + y * o.y + x * o.x; }
    __forceinline float R() const { return x; }
    __forceinline float G() const { return y; }
    __forceinline float B() const { return z; }
};

struct UV {
    float u, v;
    __forceinline UV& operator=(const UV& o) { u = o.u; v = o.v; return *this; }
};

struct ARGB { uchar b, g, r, a; };

struct Vert {
    Vec3 pos;
    ARGB col;
    UV uv;
    float pad[2];
};

struct Quad { Vert v[4]; };

struct VecF { float* b; float* e; float* cap;
    __forceinline float* Begin() const { return b; }
    __forceinline const float& At(unsigned i) const { return Begin()[i]; }
};
struct VecV { Vec3* b; Vec3* e; Vec3* cap;
    __forceinline Vec3* Begin() const { return b; }
    __forceinline const Vec3& At(unsigned i) const { return Begin()[i]; }
};
struct VecC { char* b; char* e; char* cap; bool Empty() const { return b == e; } };

__forceinline int FastFloor(float x)
{
    float v = (x - 0.5f) + 12582912.0f;
    int i = *(int*)&v + (int)0xb4c00000;
    int j = i + 1;
    if (x == (float)j)
        i = j;
    return i;
}

__forceinline uchar ToByte(float f)
{
    float v = f + 49152.0f;
    unsigned i = *(unsigned*)&v + 0xb8c00000;
    return (uchar)(i - (i >> 8));
}

__forceinline bool Gt(float a, float b) { return a > b; }
__forceinline float Max(float a, float b) { return a > b ? a : b; }
__forceinline float Min(float a, float b) { return a < b ? a : b; }
__forceinline const int& MinRef(const int& a, const int& b) { return b < a ? b : a; }
__forceinline float Cos(float a) { return (float)cos(a); }
__forceinline float Sin(float a) { return (float)sin(a); }

#define GM498_EVALF(NAME, MEMBER)                                   \
    __forceinline float NAME(float t) const {                                     \
        const VecF& v = MEMBER;                                     \
        unsigned n = (unsigned)(v.e - v.b) - 1;                     \
        if (n == 0)                                                 \
            return v.At(0);\
        t *= (float)n;                                              \
        unsigned i = FastFloor(t);                                  \
        t -= (float)i;                                              \
        if (t > 0.0f)                                               \
            return (v.At(i + 1) - v.At(i)) * t + v.At(i);\
        return v.At(i);\
    }

struct Emitter {
    unsigned flags;
    bool Flag(unsigned char n) const { return ((flags >> n) & 1) != 0; }
    char p0[0x14 - 4];
    float phase;
    char p1[0x74 - 0x18];
    int rotBase;
    char p2[0x94 - 0x78];
    VecV colors;
    VecF alpha;
    VecF sizes;
    VecF aspects;
    VecF rots;
    char p3[0xdc - 0xd0];
    float maxStretch;
    char p4[0x104 - 0xe0];
    float swirl;
    VecC curve;

    __forceinline Vec3 ColorAt(unsigned n, float t) const {
        const VecV& v = colors;
        const Vec3* r;
        if (n == 0) {
            r = &v.At(0);
            goto out;
        }
        t *= (float)n;
        {
            unsigned i = FastFloor(t);
            t -= (float)i;
            if (t > 0.0f)
                return v.At(i) * (1.0f - t) + v.At(i + 1) * t;
            r = &v.At(i);
        }
    out:
        return *r;
    }
    GM498_EVALF(AlphaAt, alpha)
    GM498_EVALF(AspectAt, aspects)
    GM498_EVALF(SizeAt, sizes)
    GM498_EVALF(RotAt, rots)
    float RotBase() const { return rotBase; }
    float Swirl() const { return swirl; }
    float MaxStretch() const { return maxStretch; }
    float Phase() const { return phase; }
    bool HasCurve() const { return !curve.Empty(); }
    const VecC* Curve() const { return &curve; }
};

struct Particle {
    int p0;
    float age;
    float life;
    Vec3 pos;
    int p1;
    Vec3 dir;
    float size;
    float aspect;
    float rot;
    float alpha;
    Vec3 col;
};

struct Node { Node* next; Node* prev; Particle* p; };

struct Dev { void F7d4070(void* a, int b); };

struct Buf {
    void Reset();
    void Resize(int n);
    int F4abad0();
    int F80bc00(int a);
};

struct VB {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual unsigned Size(int a);
    virtual void* Lock(int a, unsigned char b);
    virtual void v7();
    virtual void Unlock(int a);
    virtual void v9();
    virtual void Draw(int a, int b, int c);
    virtual void Discard();
};

struct Cfg { char p[0x34]; float maxSize; };

struct Mat33 {
    Vec3 r0, r1, r2;
    __forceinline Vec3 operator*(const Vec3& v) const { return Vec3(r0.Dot(v), r1.Dot(v), r2.Dot(v)); }
};

struct Xform {
    char p0;
    bool on;
    char p1[2];
    Mat33 m;
    Vec3 trans;
    int scale;
    __forceinline void Apply(Vec3& v) const { v = m * v; v *= scale; v += trans; }
};

struct Box {
    Vec3 mn, mx;
    __forceinline bool Empty() const { return Gt(mn.x, mx.x); }
    __forceinline void Set(const Vec3& p) { mx = p; mn = p; }
    __forceinline void Extend(const Vec3& p) {
        mx.x = Max(mx.x, p.x);
        mn.x = Min(mn.x, p.x);
        mx.y = Max(mx.y, p.y);
        mn.y = Min(mn.y, p.y);
        mx.z = Max(mx.z, p.z);
        mn.z = Min(mn.z, p.z);
    }
    __forceinline void Add(const Vec3& p) {
        if (Empty())
            Set(p);
        else
            Extend(p);
    }
};

struct Color4 {
    float r, g, b, a;
    __forceinline Color4(const float &p, float q) { r = p; g = q; b = p; a = q; }
};

struct Sys {
    char p0[0x11];
    Node** list;
    int count;
    char p1[0x24 - 0x1c];
    Emitter* em;
    Buf buf;
    char p2[0x30 - 0x29];
    int stride;
    char p3[0x68 - 0x34];
    void* stream;
    Vec3 up;
    Vec3 right;
    char p4[0xb4 - 0x88];
    Vec3 center;
    int p5;
    Xform xf;
    char p6[0x120 - 0xfc];
    double time;
    char p7[0x1a0 - 0x128];
    Box box;
    char p8[0x1d0 - 0x1b8];
    int alphaScale;
    char p9[0x1e8 - 0x1d4];
    Cfg* cfg;
    VB* vb;

    void Render(Dev* dev);
};

void F5ac070(float a, const VecC* b, Vec3* c);

__forceinline Vert* NextQuad(Vert* v) { return v + 4; }

#pragma code_seg(".text$005B4B90")
void Sys::Render(Dev* dev)
{
    int bytes;
    if (stream == 0)
    {
        return;
    }
    Dev* c_87 = dev;
    c_87->F7d4070(stream, 0);
    box.mn.x = 1.0f;
    box.mn.y = 1.0f;
    (box.mn).z = 1.0f;
    box.mx.x = 0.0f;
    box.mx.y = 0.0f;
    box.mx.z = 0.0f;
    UV uv0, uv1, uv2, uv3;
    uv0.u = 0.0f;
    uv1.v = 1.0f;
    uv2.u = 1.0;
    if (em->Flag(30))
    {
        uv0.v = 1.0f;
        uv1.v = 0.0f;
        uv2.v = 0.0f;
        uv3.v = 1.0f;
    }
    uv0.v = 0.0f;
    uv2.v = 1.0f;
    uv3.u = 1.0f;
    if (em->Flag(29))
    {
        uv0.u = 1.0f;
        uv3.u = 1.0f;
        uv1.u = 0.0f;
        uv2.u = 0.0f;
    }
    uv1.u = 0.0f;
    uv3.v = 0.0f;
    int remaining = count;
    top:
    if (remaining >= 1)
    {
        Node* it = *list;
        int n = MinRef(remaining, (vb->Size(0) >> 2));
        remaining -= n;
        buf.Reset();
        buf.Resize(n);
        bytes = stride * n;
        {
            Box c_52 = box;
            {
                Vert* v = (Vert*)vb->Lock(0, bytes);
                if (v == 0)
                {
                    return;
                }
                Box c_358 = c_52;
                __try {
            for (unsigned i = 0; i < (unsigned)n; i++) {
                Particle* p = it->p;
                float t = p->age / p->life;
                Color4 c(g_b22d70, g_b22d70);
                Emitter* e = em;
                Vec3 col = e->ColorAt(((unsigned)(em->colors.e - em->colors.b) - 1), t);
                const Vec3& mod = col * p->col;
                c.r = mod.R();
                c.g = mod.G();
                c.b = mod.B();
                c.a = g_b0a664;
                float al = e->AlphaAt(t);
                c.a = p->alpha * alphaScale * al;
                float asp = e->AspectAt(t) * p->aspect;
                float size = e->SizeAt(t) * p->size;
                float rot = e->RotAt(t) * p->rot + e->RotBase();
                Vec3 pos(p->pos);

                if (e->Swirl() != 0.0) {
                    Vec3 ctr(center);
                    Vec3 d = pos - ctr;
                    float cs = Cos(d.y * e->Swirl());
                    float sn = Sin(d.y * e->Swirl());
                    pos.x = d.x * cs - d.z * sn + ctr.x;
                    pos.z = d.x * sn + d.z * cs + ctr.z;
                }
                if (e->HasCurve()) {
                    F5ac070((float)(em->Phase() * time), (em->Curve()), &pos);
                }

                Vec3 rgt(right);
                Vec3 upv(up);

                if (e->MaxStretch() != 0.0) {
                    float a = right.Dot(p->dir);
                    float b = up.Dot(p->dir);
                    float len = (float)sqrt(b * b + a * a);
                    float inv = (float)(1.0 / len);
                    a *= inv;
                    b *= inv;
                    Vec3 r = rgt * a + upv * b;
                    upv = upv * a - rgt * b;
                    rgt = r;
                    if (len > e->MaxStretch()) {
                        float f = len / e->MaxStretch();
                        rgt *= f;
                    }
                }

                if (size > cfg->maxSize)
                    size = cfg->maxSize;
                rgt *= size;
                upv *= size * asp;

                if (rot != 0.0) {
                    float sn = (float)sin(rot * 6.2831855f);
                    float cs = (float)cos(rot * 6.2831855f);
                    Vec3 r2 = rgt * cs - upv * sn;
                    upv = upv * cs + rgt * sn;
                    rgt = r2;
                }

                if (xf.on) {
                    xf.Apply(pos);
                    float sc = xf.scale;
                    rgt *= sc;
                    upv *= xf.scale;
                }

                Vec3 corner = pos - (upv + rgt) * 0.5f;

                ARGB argb;
                argb.r = ToByte(c.r);
                argb.g = ToByte(c.g);
                argb.b = ToByte(c.b);
                argb.a = ToByte(c.a);

                c_358.Add(pos);

                v[0].pos = corner + rgt;
                v[0].col = argb;
                v[0].uv = uv0;
                v[1].pos = corner;
                v[1].col = argb;
                v[1].uv = uv1;
                v[2].pos = corner + upv;
                v[2].col = argb;
                v[2].uv = uv2;
                v[3].pos = corner + upv + rgt;
                v[3].col = argb;
                v[3].uv = uv3;
                v = NextQuad(v);

                it = it->next;
            }
            vb->Unlock(0);
            vb->Draw(0, 0, buf.F80bc00(buf.F4abad0()));
        }
        __except (1) {
            vb->Unlock(0);
            vb->Discard();
        }
        goto top;
            }
        }
    }
    if (!box.Empty())
    {
        VecF c_117 = em->sizes;
        float f = *c_117.b;
        box.mn.x -= f;
        box.mn.y -= f;
        box.mn.z -= f;
        box.mx.x += f;
        box.mx.y += f;
        box.mx.z += f;
    }
}







#pragma code_seg()

} // namespace gm498

#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
