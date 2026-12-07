//@@block 005AF060
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Xf_005AF060 {
    bool a, b;
    float m[9];
    float v[3];
    float s;
    Xf_005AF060() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f; v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
        b = false; a = false;
    }
};
struct IModel_005AF060 {
    V1 V1 virtual void Release(); virtual void SetFrame(int); virtual void SetTime(int); V1 V1
    virtual void SetXf(const Xf_005AF060 *); virtual void SetXf2(const Xf_005AF060 *); V4 virtual void SetParam(unsigned char, void *, int);
    virtual void GetXf(Xf_005AF060 *); virtual void GetXf2(Xf_005AF060 *);
};
struct Mgr_005AF060 { V4 V1 V1 V1 virtual bool Create(const char *name, IModel_005AF060 **r); };
extern Mgr_005AF060 *g_mgr_b43d1c_005AF060;
struct cRZRandom_005AF060 { double RandomDoubleRangeUniform(double a, double b); };
extern cRZRandom_005AF060 g_rng_b22df8_005AF060;
struct Vec3I_005AF060 { int x, y, z; Vec3I_005AF060 &operator=(const Vec3I_005AF060 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Spawn_005AF060 { bool active; int f4; float f8; char pc[0x10]; Vec3I_005AF060 pos; char p28[0x1c]; IModel_005AF060 *model; };
struct Desc_005AF060 {
    unsigned b0_22 : 23; unsigned flag23 : 1; unsigned b24 : 8;
    int f4;
    unsigned b8_0 : 9; unsigned flag9 : 1; unsigned b8_10 : 22;
    float fc, f10;
    char p14[0x14c];
    std::string name;
    bool Flag9() const { return flag9; }
    bool Flag23() const { return flag23; }
};
std::string __cdecl Cat_41e270_005AF060(const std::string &a, const char *b);
extern char s_slave_a9efa0_005AF060[];
struct Ref_005AF060 { void *p; void Assign(const Ref_005AF060 *o); };
struct Ref2_005AF060 { void *p; void Assign(const Ref2_005AF060 *o); };
struct IA { virtual void Start(int); V1 virtual bool Running(); };
struct IB_005AF060 { V4 V4 V1 V1 V1 virtual void Add(Spawn_005AF060 *p); };
struct Eff_005AF060 : IA, IB_005AF060 {
    char p8[0x1c]; Desc_005AF060 *desc; char p28[0x120]; int f148; int p14c; Vec3I_005AF060 f150;
    char p15c[0x2c]; int f188; int f18c; char p190[0x90]; Ref_005AF060 f220; Ref2_005AF060 f224;
    char p228[0x47]; bool f26f; int f270; int p274; Eff_005AF060 *f278;
    void Init(Spawn_005AF060 *p);
    void Walk(int a);
    void DoSpawn(Spawn_005AF060 *p);
};
void __cdecl Free_90cf63_005AF060(void *p);
#pragma code_seg(".text$005AF060")
void Eff_005AF060::DoSpawn(Spawn_005AF060 *p)
{
    Desc_005AF060 *d = f278->desc;
    p->f4 = 0;
    double lo = d->fc;
    double hi = d->f10;
    p->f8 = (float)g_rng_b22df8_005AF060.RandomDoubleRangeUniform(lo, hi);
    p->active = true;
    if (!d->name.empty() && d->name != desc->name) {
        Xf_005AF060 t1;
        Xf_005AF060 t2;
        IModel_005AF060 **r = &p->model;
        if (*r) {
            (*r)->GetXf(&t1);
            (*r)->GetXf2(&t2);
            (*r)->SetTime(f18c);
            if (*r) { IModel_005AF060 *q = *r; *r = 0; q->Release(); }
        }
        Mgr_005AF060 *m = g_mgr_b43d1c_005AF060;
        if (*r) { IModel_005AF060 *q = *r; *r = 0; q->Release(); }
        bool ok = m->Create(Cat_41e270_005AF060(d->name, s_slave_a9efa0_005AF060).c_str(), r);
        if (ok) {
            (*r)->SetXf(&t1);
            (*r)->SetXf2(&t1);
            if (f26f)
                (*r)->SetParam(0xd, &f270, 1);
            (*r)->SetFrame(f188);
        }
    }
    if (f220.p != 0 && f278->f220.p == 0) {
        f278->f220.Assign(&f220);
        f278->f224.Assign(&f224);
    }
    if (!f278->Running())
        f278->Start(0);
    if (d->Flag9())
        f278->Init(p);
    if (d->Flag23()) {
        f278->f150 = p->pos;
        f278->f150.y = 0;
        f278->f148 = 0;
        f278->Walk(0);
    }
    f278->Add(p);
}
#pragma code_seg()
// submitted: wave19-a; model claude-opus-5-5
