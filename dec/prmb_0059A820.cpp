//@@block 0059A820
extern "C" double __fastcall sqrt(double);
#pragma intrinsic(sqrt)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Arg { char b[20]; };
struct ArgVec { Arg* b; Arg* e; Arg* c; };
struct UVec { unsigned* b; unsigned* e; unsigned* c; __forceinline unsigned size() { return (unsigned)(e - b); } };
struct Vec3 { float x, y, z;
  __forceinline void set(const Vec3& o) { *(int*)&x = *(int*)&o.x; *(int*)&y = *(int*)&o.y; *(int*)&z = *(int*)&o.z; } };
struct TP { Vec3 pos; Vec3 vel; float t0; float t1;
  void FUN_0059b450(); };
struct TVec { TP* b; TP* e; TP* c;
  int FUN_0059b490(TP* first, TP* last);
  void FUN_0059b4e0(const TP* x); };
struct FVec { float* b; float* e; float* c;
  int FUN_00464180(float* first, float* last);
  void FUN_00676cc0(float* pos, const float* x, const void* tag, unsigned n, unsigned atEnd);
  void FUN_00496c50(const float* x);
  __forceinline void push(const float& x) {
    float* p = e;
    if (p != c) { if (p) *(int*)p = *(int*)&x; e++; }
    else FUN_00676cc0(p, &x, &x, 1, 1);
  } };
struct BBox { char pad[0x18]; Vec3* FUN_0046ffc0(Vec3* out); };
struct Desc {
  char p0[0xf0]; unsigned flags; int pf4; unsigned flags2; W_prmw<float> rateA; int rateB;
  char p104[0x3c]; BBox box; char p158[0x78];
  Vec3 grav; float globalWind; float bomb; Vec3 bombPos; float drag; float screw;
  char p1f8[0x34]; float repel[5];
  char p240[0x54]; FVec attract; float strength; unsigned automata; TVec tractors; float resetSpeed;
  char p2b8[0x24]; float explosion; float front; FVec expl; float explosionFront;
  char p2f4[0x1a0]; float tractorT; float timeScale; };
extern UVec DAT_00b22d2c;
extern float _DAT_00b0a508;
char __cdecl ABI_0067a7d0(UVec* out, ArgVec* args, const char* name, int count);
float __cdecl ABI_0067bba0(Arg* a);
Vec3* __cdecl ABI_0067c060(Vec3* out, Arg* a);
unsigned __cdecl ABI_0067bc70(Arg* a);
int __cdecl ABI_0067a320(Arg* a);
void* __cdecl ABI_0090cf54(unsigned n);
void __cdecl ABI_0090cf63(void* p);
void* __cdecl ABI_009eeb70(void* d, const void* s, unsigned n);
#define G DAT_00b22d2c
#define FIND(n, c) ABI_0067a7d0(&G, args, n, c)
#define A(i) (&args->b[G.b[i]])
#define P(i) ABI_0067bba0(A(i))
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0059A820")
void __stdcall FUN_0059a820(ArgVec* args, Desc* d)
{
    {
        Vec3 tmp2;
        Vec3 r;
        TP tp;
        float dx, dy, dz, l2, k, scale, speed, f, f2, gy;
        int gx, gz;
        unsigned i, sz, one;
        const unsigned* m;
        float* mem;
        float* e;
        float* dst;
        float* ob;
        FVec* v;
        TVec* tv;
        Vec3* q;
        char rel;
        if (FIND("reset", 0))
        {
            *(int*)&d->grav.x = 0;
            *(int*)&d->grav.y = 0;
            *(int*)&d->grav.z = 0;
            TVec* t = &d->tractors;
            TP* a_58 = t->e;
            TP* c_254 = a_58;
            t->FUN_0059b490(t->b, c_254);
        }
        if (FIND("gravity", 1))
        {
            gy = -P(0) + d->grav.y;
            gx = *(int*)&d->grav.x;
            gz = *(int*)&d->grav.z;
            *(int*)&d->grav.x = gx;
            *(int*)&d->grav.z = gz;
            d->grav.y = gy;
        }
        {
            Vec3 tmp;
            if (FIND("wind", 1))
            {
                Vec3* c_54 = q;
                Arg* a_111 = A(0);
                q = ABI_0067c060(&tmp, a_111);
                float a = q->z, b = q->y, c = q->x;
                k = _DAT_00b0a508 / (float)sqrt(c * c + b * b + a * a);
                r.x = k * q->x;
                r.y = k * q->y;
                r.z = k * q->z;
                if (G.size() >= 2)
                {
                    f = P(1);
                    r.x *= f;
                    r.y *= f;
                    r.z *= f;
                }
                d->grav.x = r.x + d->grav.x;
                Vec3 c_119 = d->grav;
                (c_119).y = r.y + (c_119).y;
                d->grav.z = r.z + d->grav.z;
            }
        }
        if (FIND("global_wind", 1))
        {
            d->globalWind = P(0);
        }
        if (FIND("screw", 1))
        {
            d->screw = (float)(P(0) * 0.02f);
        }
        Vec3 tmp_s1;
        if (FIND("bomb", 1))
        {
            d->bomb = P(0);
            if (G.size() >= 2)
            {
                Vec3 c_129 = d->bombPos;
                d->bombPos.set(*ABI_0067c060(&tmp_s1, A(1)));
            }
        }
        if (FIND("drag", 1))
        {
            d->drag = P(0);
        }
        if (FIND("motherDuck", 1))
        {
            d->strength = P(0);
            v = &d->attract;
            v->FUN_00464180(v->b, v->e);
            i = 1;
            if (i < G.size())
            {
                do
                {
                    f = P(i);
                    v->push(f);
                    i++;
                }
                while (i < G.size());
            }
            d->flags |= 0x8000000;
        }
        else
        {
            if (FIND("attractor", 1))
            {
                d->strength = P(0);
                v = &d->attract;
                v->FUN_00464180(v->b, v->e);
                i = 1;
                while (i < G.size())
                {
                    f = P(i);
                    v->push(f);
                    ++i;
                }
            }
            else
            {
                if (FIND("alphaAttractor", 1))
                {
                    v = &d->attract;
                    d->strength = P(0);
                    d->flags2 |= 0x10;
                    v->FUN_00464180(v->b, v->e);
                    for (i = 1; i < G.size(); i++)
                    {
                        f = P(i);
                        v->push(f);
                    }
                    d->flags |= 0x4000000;
                }
                else
                {
                    if (FIND("automata", 2))
                    {
                        v = &d->attract;
                        if (v->b == v->e || d->automata != 0)
                        {
                            *(int*)&d->strength = 0x3f800000;
                            v->FUN_00496c50(&f);
                            d->automata = ABI_0067bc70(A(0));
                            v->FUN_00464180(v->b, v->e);
                            f = P(1);
                        }
                    }
                }
            }
        }
        rel = FIND("tractorRel", 2);
        Vec3 tmp_s1_s1;
        if (rel || FIND("tractor", 2))
        {
            tv = &d->tractors;
            tp.FUN_0059b450();
            *(int*)&scale = *(int*)&d->timeScale;
            tp.pos.set(*ABI_0067c060(&tmp_s1_s1, A(0)));
            if (ABI_0067a320(A(1)) == 1)
            {
                speed = P(1) / scale;
                Vec3 tmp_s1_s1_s1;
                if (tv->b != tv->e)
                {
                    dx = tp.pos.x - tv->e[-1].pos.x;
                    dy = tp.pos.y - tv->e[-1].pos.y;
                    dz = tp.pos.z - tv->e[-1].pos.z;
                    *(int*)&tp.vel.z = *(int*)&dz;
                }
                else
                {
                    q = d->box.FUN_0046ffc0(&tmp_s1_s1_s1);
                    dx = tp.pos.x - q->x;
                    dy = tp.pos.y - q->y;
                    dz = tp.pos.z - q->z;
                    *(int*)&tp.vel.z = *(int*)&dz;
                }
                tp.vel.x = dx;
                tp.vel.y = dy;
                Vec3 c_1 = tp.vel;
                l2 = (c_1).x * (c_1).x + (c_1).z * (c_1).z + (c_1).y * (c_1).y;
                if (l2 > 0.0f)
                {
                    (c_1).x *= k;
                    k = speed / sqrt(l2);
                    ((c_1)).y *= k;
                    ((c_1)).z *= k;
                }
            }
            else
            {
                goto vecArm;
            }
            afterVel:
            if (rel && tv->b != tv->e)
            {
                TP* last = d->tractors.e - 1;
                tp.pos.x += last->pos.x;
                tp.pos.y += last->pos.y;
                tp.pos.z += last->pos.z;
            }
            *(int*)&tp.t0 = *(int*)&d->tractorT;
            if (G.size() > 2)
            {
                f = P(2) * scale + d->tractorT;
                d->tractorT = f;
                tp.t1 = f;
            }
            tv->FUN_0059b4e0(&tp);
            d->flags |= 0x10000000;
        }
        if (FIND("tractorResetSpeed", 1))
        {
            d->resetSpeed = P(0);
        }
        if (FIND("tractorTimeScale", 1))
        {
            f = P(0);
            *(int*)&d->timeScale = *(int*)&f;
            d->tractorT *= f;
            d->rateA *= f;
            d->rateB *= f;
            i = (unsigned)(d->tractors.e - d->tractors.b);
            if (i)
            {
                float inv = 1.0f / f;
                i = 0;
                do
                {
                    k = _DAT_00b0a508 * inv;
                    TVec c_358 = d->tractors;
                    d->tractors.b[i].vel.x *= k;
                    d->tractors.b[i].vel.y *= k;
                    d->tractors.b[i].vel.z *= k;
                    d->tractors.b[i].t0 *= f;
                    d->tractors.b[i].t1 *= f;
                    i++;
                }
                while (i < (unsigned)(d->tractors.e - d->tractors.b));
            }
        }
        if (FIND("terrainRepel", 2))
        {
            d->repel[0] = P(0);
            d->repel[1] = P(1);
            d->flags |= 0x400;
            if (G.size() > 2)
            {
                d->repel[2] = P(2);
            }
            if (G.size() > 3)
            {
                d->repel[3] = P(3);
            }
            if (4 < G.size())
            {
                d->repel[4] = P(4);
            }
        }
        if (FIND("explosion", 2))
        {
            d->explosion = P(0);
            FVec* c_57 = v;
            v = &(d->expl);
            v->FUN_00464180(v->b, v->e);
            i = 1;
            if (G.size() > 1)
            {
                do
                {
                    f2 = P(i);
                    e = v->e;
                    if (e)
                    {
                        *(int*)e = *(int*)&f2;
                    }
                    if (e == v->c)
                    {
                        goto grow;
                    }
                    v->e++;
                    goto next;
                    vecArm:
                    q = ABI_0067c060(&tmp2, A(1));
                    k = _DAT_00b0a508 / scale;
                    dx = k * q->x;
                    dy = k * q->y;
                    dz = k * q->z;
                    *(int*)&tp.vel.z = *(int*)&dz;
                    tp.vel.x = dx;
                    tp.vel.y = dy;
                    goto afterVel;
                    grow:
                    sz = (unsigned)(e - v->b);
                    one = 1;
                    m = &one;
                    sz = *m + sz;
                    if (sz >= 1)
                    {
                        m = &sz;
                    }
                    if (sz)
                    {
                        mem = (float*)ABI_0090cf54(sz * 4);
                    }
                    else
                    {
                        mem = 0;
                    }
                    ob = v->b;
                    e = dst + 1;
                    *(int*)dst = *(int*)&f2;
                    if (e == ob)
                    {
                        dst = mem;
                    }
                    else
                    {
                        unsigned n = (unsigned)((char*)e - (char*)ob);
                        dst = (float*)((char*)ABI_009eeb70(mem, ob, n) + n);
                    }
                    if (v->b)
                    {
                        ABI_0090cf63(v->b);
                    }
                    v->b = mem;
                    v->e = e;
                    v->c = mem + sz;
                    next:
                    i++;
                }
                while (i < G.size());
            }
        }
    }
    if (FIND("explosionFront", 2))
    {
        d->explosionFront = P(0);
        d->front = P(1);
    }
}
#pragma code_seg()
