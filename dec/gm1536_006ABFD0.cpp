//@@block 006ABFD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl floor(double);
struct Info { char p0[4]; unsigned id; char p8[8]; __int64 old; unsigned x; float rate; };
struct Key { unsigned a, b; };
struct SetT {
    void* hdr;
    void* FUN_006a9d10(Key*);
    __forceinline unsigned count(Key* k) { return FUN_006a9d10(k) != hdr; }
};
struct Gm {
    V16 V16 V16 V1 V1 V1 virtual char Get(unsigned, unsigned, Info*);
    V1 virtual void Set(unsigned, unsigned, __int64);
};
extern Gm* DAT_00b43d64;
#pragma pack(push, 4)
struct Dem {
    V4 V4 V1 V1 V1 virtual __int64 Cur();
    V1 virtual void Add(__int64);
    char p[0x3c];
    __int64 v;
};
#pragma pack(pop)
struct MapT { void* h; Dem** FUN_00497a00(unsigned*); };
extern float DAT_00b0d284;
struct Bud {
    V4 V4 V1 V1 virtual float* Rate();
    V1 V1 V1 virtual __int64 Amt();
    char p0[0x48];
    MapT m4c;
    char p1[8];
    SetT m58;
    void FUN_006a9980();
    void FUN_006ab810(float*, int, int);
    void F(unsigned a1, __int64 nv, unsigned a4);
};
#pragma code_seg(".text$006ABFD0")
void Bud::F(unsigned a1, __int64 nv, unsigned a4)
{
    Key k;
    k.a = a1;
    k.b = a4;
    if (m58.count(&k) > 0)
    {
        Info info;
        info.rate = 0;
        if (DAT_00b43d64->Get(a1, a4, &info))
        {
            __int64 old = info.old;
            DAT_00b43d64->Set(a1, info.x, nv);
            old = nv - old;
            float r = info.rate;
            __int64 A = (int)floor((float)old * r * 100.0f + 0.5f);
            __int64 B = Amt();
            float r2 = *Rate();
            double a_14 = (float)B * r2 * 100.0f + 0.5f;
            __int64 C = (int)floor(a_14);
            __int64 sum = C + A;
            __int64 tot = B + old;
            float t;
            const float* p;
            if (tot != 0)
            {
                t = (float)sum / (float)tot * 0.01f;
                p = &t;
            }
            else
            {
                p = &DAT_00b0d284;
            }
            float f = *p;
            unsigned* volatile a_12 = &info.id;
            Dem* dm = *m4c.FUN_00497a00(a_12);
            dm->Add(old);
            __int64 v = (dm->Cur()) + A / 100;
            if (v < 0)
            {
                v = 0;
            }
            __int64 c_663 = dm->v;
            (c_663) = v;
            FUN_006a9980();
            FUN_006ab810(&f, 0, 0);
        }
    }
}
#pragma code_seg()




