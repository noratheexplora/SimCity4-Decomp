//@@block 006EC8F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" char FUN_005fd4f0(void *h, unsigned id, float *o);
extern "C" char FUN_005fd450(void *h, unsigned id, int *o);
extern "C" char FUN_005fd480(void *h, unsigned id, unsigned *o);
extern "C" unsigned char FUN_005fe4f0(void *h, unsigned id, float v);
extern "C" void FUN_0090cf63(void *p);
extern "C" void *FUN_0090cf54(unsigned n);
struct V36 { float x, y, z; };
struct Oc6 { V4 V1 V1 virtual void *Holder(); V1 virtual void Pos(V36 *o); };
extern "C" char FUN_005f98c0(unsigned id, int a, int b, int c, int d, Oc6 *o);
struct Lt6 { V1 virtual void AddRef(); virtual void Release(); V16 V16 V1 virtual void Set(int s); };
struct Ls6N { Ls6N *next, *prev; };
struct Ls6 { Ls6N *head; void FUN_00467a10(Lt6 **r); void FUN_00473ec0(); };
struct Cv6 { float FUN_005f4250(float x); int p[4]; };
struct P206 { V4 V4 V1 V1 virtual float *Now(); };
struct P346 { V4 V1 V1 V1 virtual void Send(int a, Ls6 *l, int b, unsigned c, int d, int e, int f, unsigned char g); };
struct G3cec6 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Cell(float x, float z, int *cx, int *cz); };
struct G3d086 { V4 V1 V1 virtual Lt6 *Lot(int x, int z, int f); };
struct G3d9c6 { V64 V1 V1 virtual void Fx(V36 *p, float a, float b); };
extern "C" G3cec6 *DAT_00b43cec;
extern "C" G3d086 *DAT_00b43d08;
extern "C" G3d9c6 *DAT_00b43d9c;
struct Sim6 {
    V16 V16 V4 V4 V4 V1
    virtual float *Eff(float *o, Oc6 *oc);
    int p0[7];
    P206 *m20;
    int p1[4];
    P346 *m34;
    char p2[0x308 - 0x38];
    int m308, m30c, m310;
    char p3[0x398 - 0x314];
    Cv6 m398;
    Cv6 m3a8;
    void FUN_006ec8f0(Oc6 *occ);
};
#pragma code_seg(".text$006EC8F0")
void Sim6::FUN_006ec8f0(Oc6 *occ)
{
    float age = 0.0f, rate = 0.0f;
    int cap = 0;
    int cur = 0;
    float lim1 = 99.0f, lim2 = 99.0f;
    unsigned sev = 0;
    float ratio = 0.0f;
    float *pn = m20->Now();
    void *h = occ->Holder();
    FUN_005fd4f0(h, 0xc910b4cf, &age);
    FUN_005fd4f0(h, 0xea1cf220, &rate);
    FUN_005fd450(h, 0x27812852, &cap);
    FUN_005fd450(h, 0x8d9763d, &cur);
    FUN_005fd4f0(h, 0xea1cf221, &lim1);
    FUN_005fd4f0(h, 0xea1cf222, &lim2);
    FUN_005fd480(h, 0x6a43150f, &sev);
    {
        float tmp;
        cap = (int)(cap * *Eff(&tmp, occ));
    }
    if (cap > 0 && cur > 0)
    {
        ratio = (float)cur / cap;
    }
    float now = *pn;
    float a = m3a8.FUN_005f4250(ratio);
    age = m398.FUN_005f4250(now) * a * rate + age;
    FUN_005fe4f0(h, 0xc910b4cf, age);
    if (lim1 > 1.0f)
    {
        m308++;
    }
    if (age >= 0.8)
    {
        m30c++;
    }
    if (age >= lim2 || age >= lim1)
    {
        G3d086 *lm = DAT_00b43d08;
        V36 pos;
        int cx, cz;
        occ->Pos(&pos);
        DAT_00b43cec->Cell(pos.x, pos.z, &cx, &cz);
        Lt6 *lot = lm->Lot(cx, cz, 0);
        if (lot)
        {
            if (age >= lim2 && sev > 0)
            {
                Ls6 l;
                l.head = 0;
                Ls6N *hd = (Ls6N *)FUN_0090cf54(0xc);
                hd->next = hd;
                hd->prev = hd;
                l.head = hd;
                {
                    Lt6 *ref = lot;
                    lot->AddRef();
                    l.FUN_00467a10(&ref);
                }
                lot->Release();
                m34->Send(1, &l, 0, sev | 0x300, 0, 0, 0, 0);
                float fa = 0.0f, fb = 0.0f;
                FUN_005fd4f0(h, 0xaa5c04c8, &fa);
                FUN_005fd4f0(h, 0xaa5c04c5, &fb);
                if (fa > 0.0f)
                {
                    DAT_00b43d9c->Fx(&pos, fb, fa);
                    unsigned kind;
                    if (FUN_005fd480(h, 0x27812853, &kind) && kind == 5)
                    {
                        FUN_005f98c0(0xaa552f77, 0, 0, 0, 0, occ);
                    }
                }
                l.FUN_00473ec0();
                if (l.head)
                {
                    FUN_0090cf63(l.head);
                }
                return;
            }
            if (age >= lim1)
            {
                m310++;
                lot->Set(2);
            }
        }
    }
}
#pragma code_seg()
// submitted: wave22-b; model claude-opus-5-5
// fixes-bug: best draft passes an uninitialised pointer (a_172) for the 0x27812853 kind read and reads cur/lim1 in the wrong order
// improves: 006EC8F0
