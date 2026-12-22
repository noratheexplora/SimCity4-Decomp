//@@block 0042A420
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <math.h>
#pragma intrinsic(sqrt)
struct Nd42A_0042A420 { Nd42A_0042A420 *next, *prev; struct Oc42A_0042A420 *val; };
struct Ls42A_0042A420 { Nd42A_0042A420 *head; void Clear(); void Dtor(); };
struct Al42A_0042A420 { V1 V1 V1 virtual Nd42A_0042A420 *Alloc(unsigned n); };
struct Sv42A_0042A420 { V4 V1 virtual void Get(unsigned a, unsigned b, Al42A_0042A420 **o); };
struct Hd42A_0042A420 { Al42A_0042A420 *p; void Reset(); };
struct Ky42A_0042A420 { int a, b, c; Ky42A_0042A420() : a(0), b(0), c(0) {} };
struct Rf42A_0042A420 { V1 V1 virtual void Release(); V1 virtual unsigned GetID(); };   // slot 4
struct Oc42A_0042A420 {
    virtual bool QI(unsigned id, Rf42A_0042A420 **o);
    V1
    virtual void Release();
    V4 V1
    virtual void GetPos(float *o);
};
struct Gg42A_0042A420 { V4 V4 V4 V1 V1 virtual void GetValues(unsigned id, Ky42A_0042A420 *out); };   // slot 14
extern "C" void *FUN_005e55e0_0042A420(unsigned n);
extern "C" int DAT_00a84b44_0042A420;
extern "C" int DAT_00a84b2c_0042A420;
struct Fl42A_0042A420 { V1 virtual void AddRef(); virtual void Release(); void Ctor(); };
__forceinline Fl42A_0042A420 *NewFilter42A_0042A420()
{
    Fl42A_0042A420 *mf = (Fl42A_0042A420 *)FUN_005e55e0_0042A420(0x10);
    if (mf)
    {
        mf->Ctor();
        // TODO(layout): the filter's two vtable pointers and its flag at +0xc
        *(int *)mf = (int)&DAT_00a84b44_0042A420;
        ((int *)mf)[1] = (int)&DAT_00a84b2c_0042A420;
        ((char *)mf)[0xc] = 0;
        return mf;
    }
    return 0;
}
struct Vu42A_0042A420 { unsigned *b, *e, *c; };
struct Mp42A_0042A420 {
    struct Hn42A_0042A420 { int a, left_unused, b, c; } *hdr;
    int size;
    void EraseSub_0042A420(int n);
    Mp42A_0042A420 *Ctor();
    unsigned *At(unsigned *k);
    void clear() { if (size) { EraseSub_0042A420(hdr->left_unused); hdr->b = (int)hdr; hdr->left_unused = 0; hdr->c = (int)hdr; size = 0; } }
};
struct Qq42A_0042A420 { V16 V16 V4 V4 virtual bool Query(Ls42A_0042A420 *l, int *p1, int *p2, Fl42A_0042A420 *f, int n); };
struct Ci42A_0042A420 { V16 V16 V1 V1 virtual Qq42A_0042A420 *Occ(); };
extern "C" Gg42A_0042A420 *DAT_00b43d68_0042A420;
extern "C" Al42A_0042A420 *DAT_00b207e4_0042A420;
extern "C" Ci42A_0042A420 *DAT_00b43cec_0042A420;
extern "C" Sv42A_0042A420 *FUN_008793ec_0042A420();
extern "C" void FUN_005e9500_0042A420(Ky42A_0042A420 *t, Vu42A_0042A420 *v);
extern "C" void FUN_0090cf63_0042A420(void *p);
struct Ow42A_0042A420 {
    char pad_0x0[0xc4];
    int mc4;
    int mc8, mcc;
    float md0, md4, md8;
    char pad_0xdc[0x10c];
    Mp42A_0042A420 *m1e8;
    void Rebuild();
};
#pragma code_seg(".text$0042A420")
void Ow42A_0042A420::Rebuild()
{
    Gg42A_0042A420 *g = DAT_00b43d68_0042A420;
    Ls42A_0042A420 lst;
    lst.head = 0;
    if (!DAT_00b207e4_0042A420) {
        Hd42A_0042A420 tmp;
        tmp.p = 0;
        Sv42A_0042A420 *s = FUN_008793ec_0042A420();
        if (s) s->Get(0x3ae4bea3, 0x3ae4beab, &tmp.p);
        DAT_00b207e4_0042A420 = tmp.p;
        tmp.Reset();
    }
    {
        Nd42A_0042A420 *hd = DAT_00b207e4_0042A420->Alloc(0xc);
        hd->next = hd;
        hd->prev = hd;
        lst.head = hd;
    }
    Ky42A_0042A420 t;
    Vu42A_0042A420 v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    if (mc4) {
        Fl42A_0042A420 *f = NewFilter42A_0042A420();
        if (f) f->AddRef();
        if (!m1e8) {
            void *mem = FUN_005e55e0_0042A420(0xc);
            m1e8 = mem ? ((Mp42A_0042A420 *)mem)->Ctor() : 0;
        } else {
            m1e8->clear();
        }
        int p1[2];
        int p2[2];
        p1[0] = mc8 - 0x14;
        p1[1] = mcc - 0x14;
        p2[0] = mc8 + 0x14;
        p2[1] = mcc + 0x14;
        if (DAT_00b43cec_0042A420->Occ()->Query(&lst, p1, p2, f, -1)) {
            for (Nd42A_0042A420 *it = lst.head->next; it != lst.head; it = it->next) {
                Oc42A_0042A420 *o = it->val;
                Rf42A_0042A420 *r = 0;
                if (o->QI(0x87dda3a9, &r)) {
                    float pos[3];
                    o->GetPos(pos);
                    float dx = md0 - pos[0];
                    float dz = md8 - pos[2];
                    unsigned dist = (int)sqrt(dz * dz + dx * dx);
                    g->GetValues(r->GetID(), &t);
                    FUN_005e9500_0042A420(&t, &v);
                    int n = v.e - v.b;
                    for (int i = 0; i < n; i++) {
                        unsigned key = v.b[i];
                        unsigned cur = *m1e8->At(&key);
                        if (cur == 0 || dist < cur) {
                            *m1e8->At(&key) = dist;
                        }
                    }
                }
                o->Release();
                if (r) r->Release();
            }
            lst.Clear();
        }
        if (f) f->Release();
        if (v.b) FUN_0090cf63_0042A420(v.b);
    }
    lst.Dtor();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
