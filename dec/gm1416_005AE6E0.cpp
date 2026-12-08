//@@block 005AE6E0
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct FV6A { float *b, *e; };
__forceinline int Flr6A(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if ((float)j == f) i = j;
    return i;
}
__forceinline float Smp6A(FV6A *c, float t)
{
    unsigned n = (unsigned)(c->e - c->b) - 1;
    if (n == 0) return c->b[0];
    float f = (float)n * t;
    unsigned i = (unsigned)Flr6A(f);
    float fr = f - (float)i;
    if (fr > 0.0f) return (c->b[i + 1] - c->b[i]) * fr + c->b[i];
    return c->b[i];
}
struct V36A {
    float x, y, z;
    __forceinline V36A() {}
    __forceinline V36A(const float &a, const float &b, const float &c) : x(a), y(b), z(c) {}
};
struct Xf6A {
    char a, b; float m[9]; V36A t; float s;
    __forceinline Xf6A()
    {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f; b = 0; a = 0;
    }
    __forceinline Xf6A(const V36A &pos) : t(pos.x, pos.y, pos.z)
    {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f; b = 1; a = 1;
    }
};
__forceinline float PDot6A(const float *r, const V36A &v) { return r[0] * v.x + r[1] * v.y + r[2] * v.z; }
__forceinline V36A Rot6A(const float *M, const V36A &v) { return V36A(PDot6A(&M[0], v), PDot6A(&M[3], v), PDot6A(&M[6], v)); }
__forceinline float Max6A(float a, float b) { return a > b ? a : b; }
__forceinline float Min6A(float a, float b) { return a < b ? a : b; }
struct Mdl6A { V4 V1 virtual char Ok(); V1 virtual void SetX(Xf6A *); virtual void SetX2(Xf6A *); V1 V1 V1 virtual void SetP(int, float *, int); };
struct Cfg6A { int p0; int p4; unsigned flags; char pc[0x94]; FV6A ca0; char pa8[4]; FV6A cac; };
struct Pt6A { int p0; float age; float life; V36A pos; char p18[0x10]; float m28; char p2c[8]; float m34; char p38[0xc]; Mdl6A *mdl; };
struct Nd6A { Nd6A *next, *prev; Pt6A *p; };
struct S6A {
    char p0[0x14]; Nd6A *head; char p18[0xc]; Cfg6A *cfg; char p28[0xa0]; float M[9]; V36A T; float sc;
    char pfc[0xa4]; V36A bmin; V36A bmax; char p1b8[0x18]; float m1d0; char p1d4[0xa0]; float m274;
    void Proc(Pt6A *, float, float, V36A *, Xf6A *);
};
#pragma code_seg(".text$005AE6E0")
void __fastcall FUN_005ae6e0(S6A *s)
{
    s->bmin.x = 1.0f; s->bmin.y = 1.0f; s->bmin.z = 1.0f;
    s->bmax.x = 0; s->bmax.y = 0; s->bmax.z = 0;
    for (Nd6A *nd = s->head->next; nd != s->head; nd = nd->next) {
        Pt6A *p = nd->p;
        V36A pos(p->pos.x, p->pos.y, p->pos.z);
        V36A r;
        if (p->mdl && p->mdl->Ok()) {
            float t = p->age / p->life;
            float v = Smp6A(&s->cfg->cac, t);
            float sc = (float)(v * p->m28 * 0.02);
            Xf6A xf;
            s->Proc(p, t, sc, &pos, &xf);
            Mdl6A *m = p->mdl;
            if ((unsigned char)(s->cfg->flags >> 4) & 1) {
                float v2 = Smp6A(&s->cfg->ca0, t);
                float k = s->m1d0 * p->m34 * v2;
                m->SetP(3, &k, 1);
            }
            if ((unsigned char)(s->cfg->flags >> 3) & 1) {
                Xf6A x2(xf.t);
                m->SetX(&x2);
            } else {
                m->SetX2(&xf);
            }
        } else {
            r.x = PDot6A(&s->M[0], pos);
            r.y = PDot6A(&s->M[3], pos);
            r.z = PDot6A(&s->M[6], pos);
            pos.x = r.x; pos.y = r.y; pos.z = r.z;
            float sc = s->sc;
            pos.x *= sc; pos.y *= sc; pos.z *= sc;
            pos.x += s->T.x; pos.y += s->T.y; pos.z += s->T.z;
            if (!(s->bmin.x > s->bmax.x)) {
                s->bmax.x = Max6A(s->bmax.x, pos.x);
                s->bmin.x = Min6A(s->bmin.x, pos.x);
                s->bmax.y = Max6A(s->bmax.y, pos.y);
                s->bmin.y = Min6A(s->bmin.y, pos.y);
                s->bmax.z = Max6A(s->bmax.z, pos.z);
                s->bmin.z = Min6A(s->bmin.z, pos.z);
            } else {
                s->bmax = pos;
                s->bmin = pos;
            }
        }
    }
    if (!(s->bmin.x > s->bmax.x)) {
        float g = (float)(s->cfg->cac.b[0] * s->m274 * 0.02);
        s->bmin.x -= g; s->bmin.y -= g; s->bmin.z -= g;
        s->bmax.x += g; s->bmax.y += g; s->bmax.z += g;
    }
}
#pragma code_seg()
















