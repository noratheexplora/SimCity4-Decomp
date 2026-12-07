//@@block 00584250
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
void *FUN_0090cf54_00584250(unsigned);
inline void *operator new(unsigned, void *p) { return p; }
template <class T> struct W_prmw_00584250 { T v; W_prmw_00584250() {} W_prmw_00584250(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00584250 &operator=(T x) { v = x; return *this; } };
struct cIGZUnknown { virtual void QI_00584250(); virtual void AddRef(); virtual void Release(); };
struct Vec3_00584250 { float x, y, z; Vec3_00584250() {} Vec3_00584250(float a, float b, float c) : x(a), y(b), z(c) {} Vec3_00584250(const Vec3_00584250& o) : x(o.x), y(o.y), z(o.z) {} Vec3_00584250& operator=(const Vec3_00584250& o) { x = o.x; y = o.y; z = o.z; return *this; } __forceinline void Zero() { x = 0; y = 0; z = 0; } };
struct R3_00584250 { W_prmw_00584250<float> x, y, z; };
struct M3_58_00584250 { R3_00584250 r[3]; __forceinline void Identity() { r[1].x = 0.0f; r[2].x = 0.0f; r[0].x = 1.0f; r[1].y = 1.0f; r[0].y = 0.0f; r[2].y = 0.0f; r[2].z = 1.0f; r[0].z = 0.0f; r[1].z = 0.0f; } };
struct cS3DTransform_00584250 {
    unsigned char ver, flags; M3_58_00584250 m; Vec3_00584250 t; W_prmw_00584250<float> s;
    __forceinline void SetTranslation(const float& v_x, const float& v_y, const float& v_z) {
        if (flags) {
            m.Identity(); s = 1.0f;
            t.Zero();
            flags = 0; ver++;
        }
        t = Vec3_00584250(v_x, v_y, v_z);
        flags |= 1; ver++;
    }
};
struct Particle_00584250 {
    int obj; cIGZUnknown *model; int radius; int a, b; int c; cS3DTransform_00584250 xf;
    Particle_00584250 *Construct();
    Particle_00584250 *Copy(const Particle_00584250 &o);
};
struct PNode_00584250 { PNode_00584250 *next, *prev; Particle_00584250 v; };
struct Desc_00584250 { float x, y; char pad[0x20 - 8]; float vx, vy; };
struct cSC4RigidBodySimulator2D_00584250 { int AddObject(Desc_00584250 *d, int f); };
__forceinline int FCeil_00584250(float a) { float t = (0.5f + a) + 12582912.0f; int r = *(int *)&t - 0x4b400000; int r1 = r - 1; if (a == (float)r1) r = r1; return r; }
struct cSC4DynamicParticleSystem_00584250 {
    char pad[0x10]; PNode_00584250 *list; char p1[0x28 - 0x14]; float scale; char p2[0x34 - 0x2c]; cSC4RigidBodySimulator2D_00584250 sim;
    Particle_00584250 *AddParticle(Desc_00584250 *d, cIGZUnknown *model);
};
#pragma code_seg(".text$00584250")
Particle_00584250 *cSC4DynamicParticleSystem_00584250::AddParticle(Desc_00584250 *d, cIGZUnknown *model)
{
    Particle_00584250 tmp;
    Particle_00584250 *proto = tmp.Construct();
    PNode_00584250 *head = list;
    PNode_00584250 *n = (PNode_00584250 *)FUN_0090cf54_00584250(0x58);
    {
        Particle_00584250 *pv = &n->v;
        if (pv)
        {
            pv->Copy(*proto);
        }
    }
    PNode_00584250 *last = head->prev;
    n->next = head;
    n->prev = last;
    last->next = n;
    head->prev = n;
    if (tmp.model)
    {
        tmp.model->Release();
    }
    Particle_00584250 *p = &list->prev->v;
    p->obj = sim.AddObject(d, 0);
    p->a = 0xff800001;
    p->b = 0xff800001;
    int *ps_radius = &p->radius;
    *ps_radius = FCeil_00584250((float)sqrt(d->vx * d->vx + d->vy * d->vy) * scale);
    cIGZUnknown *old = p->model;
    if (model != old)
    {
        if (model)
        {
            model->AddRef();
        }
        p->model = model;
        if (old)
        {
            old->Release();
        }
    }
    p->xf.SetTranslation(d->x, 0.0f, d->y);
    return p;
}
#pragma code_seg()
// submitted: wave15-d; model claude-opus-5-5
