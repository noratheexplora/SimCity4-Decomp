//@@block 006AB0C0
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
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct PH6A { virtual bool QI(unsigned, void **); virtual void AddRef(); virtual void Release(); };
struct Info6A { int f0; unsigned long dept; W_prmw<int> f2; int f3; int lo; int hi; int f6; int _pad_prm[1]; };
struct Dem6A { V4 V4 V1 V1 V1 virtual __int64 F2c(); V1 virtual void F34(__int64); char p4[0x3c]; int v40lo; int v40hi; };
struct Bud6G { V16 V16 V1 virtual void F84(void *); V16 V1 virtual void Fcc(PH6A *, unsigned, Info6A *); V1 V1 virtual void Fd8(PH6A *, int, float *); };
struct Pair6A { PH6A *a; unsigned b;  };
struct Res6A { void *it; int ok; };
struct Set6A { void Insert(Res6A *out, const Pair6A &v); int _pad_prm[8]; };
struct Map6A { Dem6A *&At(const unsigned long &k); };
struct Bud6A { V4 V4 V1 V1 virtual float *F28(); char p4[0x48]; Map6A map; char p50[8]; Set6A set; };
extern Bud6G *DAT_00b43d64;
#pragma code_seg(".text$006AB0C0")
void __fastcall FUN_006ab0c0(Bud6A *s, int, PH6A *obj, unsigned key)
{
    Info6A info;
    {
        DAT_00b43d64 = *(Bud6G * volatile*)&DAT_00b43d64;
        Info6A c_131 = info;
        DAT_00b43d64->Fcc(obj, key, &info);
    }
    PH6A *p = 0;
    if (obj->QI(0xe4fda3d4, (void **)&p))
    {
        p->Release();
    }
    obj->AddRef();
    {
        Pair6A pr;
        pr.a = obj;
        Res6A res;
        Set6A c_17 = s->set;
        pr.b = key;
        s->set.Insert(&res, pr);
    }
    __int64 cost = *(__int64 *)&info.lo;
    {
        Dem6A *d = s->map.At(info.dept);
        d->F34(cost);
        {
            float *rate = s->F28();
            {
                float * volatile c_240 = *(float * volatile*)&rate;
                {
                    __int64 cur = d->F2c();
                    cur = cur + (__int64)((*c_240) * cost);
                    if (cur < 0)
                    {
                        cur = 0;
                    }
                    *(__int64 *)&d->v40lo = cur;
                }
            }
            DAT_00b43d64->F84(s);
            DAT_00b43d64->Fd8(obj, info.f6, rate);
        }
    }
}
#pragma code_seg()
