// NM 00516850 K516_T::Init: clean rewrite + W_prmw<float> f14 + cRZAutoRefCount f4c, 406 B = orig, 6 raw lines (was 27): only the first fmul/fiadd scheduled before 'mov eax,[z1]; sub ecx,eax' instead of after (expr forms tried: <<4 vs *16, /2, operand order, (float) casts)
//@@block 00516850
#include "cRZAutoRefCount.h"
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct RC516 { virtual void QI(); virtual void AddRef(); virtual void Release(); };
struct V3_516 { float x, y, z; };
struct R516 { int x1, z1, x2, z2; };
struct Occ516 { V8 virtual void GetPos(void* p); V4 V1 virtual void GetRect(R516* r); };
struct Lots516 { V8 V4 V2 virtual Occ516* Find(Occ516* o); };
struct City516 {
    V32 V1 virtual Lots516* Lots();
    V8 V4 V2 virtual RC516* Get30();
    V32 V16 V1 virtual bool InBounds(float x, float z);
};
struct Terr516 { V8 V4 V1 virtual float H(float x, float z); };
extern City516* g_city_b43cec;
extern Terr516* g_terr_b43cf4;
extern float g_b227cc;
struct K516_T {
    V8 V4 virtual bool Has(int f);
    V4 V1 virtual void SetOn(int v);
    V4 V2 virtual void Start();
    int f4; bool f8; char p9[3]; Occ516* fc; int f10; W_prmw<float> f14; float f18, f1c; int f20;
    bool f24, f25, f26, f27; char pad[0x4c - 0x28]; cRZAutoRefCount<RC516> f4c;
    void PlaySFX(int);   // 0x515770
    bool Init();
};
#pragma code_seg(".text$00516850")
bool K516_T::Init()
{
    if (!f8)
    {
        f8 = true;
        f27 = false;
        f25 = false;
        f26 = false;
        f24 = false;
        f4c = g_city_b43cec->Get30();
        if (Has(0x20))
        {
            Lots516* m = g_city_b43cec->Lots();
            Occ516* lot;
            if (m && fc && (lot = m->Find(fc)) != 0)
            {
                R516 r;
                lot->GetRect(&r);
                f14 = (float)((r.x2 - r.x1 + 1) << 4) * 0.5f + (r.x1 << 4);
                f1c = (float)((r.z2 - r.z1 + 1) << 4) * 0.5f + (r.z1 << 4);
                if (g_city_b43cec->InBounds(f14, f1c))
                    f18 = g_terr_b43cf4->H(f14, f1c);
                else if (fc)
                {
                    V3_516 v;
                    v.x = g_b227cc;
                    v.y = g_b227cc;
                    v.z = g_b227cc;
                    fc->GetPos(&v);
                    f18 = v.y;
                }
                else
                    f18 = 0;
            }
            else if (fc)
                fc->GetPos(&f14);
        }
        SetOn(1);
        Start();
        PlaySFX(1);
    }
    return true;
}
#pragma code_seg()
