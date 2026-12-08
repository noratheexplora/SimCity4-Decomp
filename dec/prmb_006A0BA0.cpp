//@@block 006A0BA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct CrimeKey { unsigned type, group, inst; };
struct CrimeProp;
struct CrimeRes { V1 V1 virtual void Release(); V4 virtual CrimeProp* GetProp(); };
struct CrimeResMgr { V1 V1 V1 virtual char Get(CrimeKey* key, unsigned iid, CrimeRes** out, int a, int b); };
struct CrimeType {
    unsigned id; void* vt; char* b; char* e; char* cap; W_prmw<int> m14;
    int f18, f1c, f20, f24;
    int v28, v2c, v30;
    char b34, b35; W_prmw<short> pad36; float f38;
};
struct CrimeVec {
    Z_prmz<CrimeType **> b; CrimeType** e; Z_prmz<CrimeType **> c;
    void insert(CrimeType** pos, CrimeType** val, char* tag, int n, int m);
    __forceinline CrimeType* Find(unsigned id) {
        unsigned n = e - b;
        for (unsigned i = 0; i < n; i++)
            if (b[i]->id == id) return b[i];
        return 0;
    }
};
struct IntVec { int* b; int* e; int* c; };
extern CrimeResMgr* DAT_00b43ca8;
extern CrimeVec DAT_00b48620;
extern void* PTR_FUN_00a80810;
extern "C" void* FUN_005e55e0(unsigned);
extern "C" char* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" char FUN_00603270(void* s, unsigned group, unsigned inst, unsigned id, int d);
extern "C" char FUN_005fd570(CrimeProp*, unsigned, void*);
extern "C" char FUN_005fd5b0(CrimeProp*, unsigned, void*);
extern "C" char FUN_005ffb40(CrimeProp*, unsigned, IntVec*);
extern "C" char FUN_005fd3c0(CrimeProp*, unsigned, char*);
extern "C" char FUN_005fd4f0(CrimeProp*, unsigned, float*);
/* the original passes these in esi and edi, which cl cannot express */
void __fastcall ParseFilterData(IntVec* vec, int* out);
#pragma code_seg(".text$006A0BA0")
void FUN_006a0ba0(CrimeKey* key)
{
    CrimeRes* res;
    CrimeResMgr* c_196 = DAT_00b43ca8;
    if (c_196->Get(key, 0xa52160f5, &res, 0, 0))
    {
        unsigned id = key->inst;
        CrimeType* p = DAT_00b48620.Find(id);
        if (!p)
        {
            char tag;
            CrimeType* tmp;
            p = (CrimeType*)FUN_005e55e0(0x3c);
            if (p)
            {
                p->b = 0;
                char* *ps_e = &p->e;
                *ps_e = 0;
                p->cap = 0;
                char* s = FUN_0090cf54(8);
                p->b = s;
                p->e = s;
                char* *ps_cap = &p->cap;
                *ps_cap = s + 8;
                *s = 0;
                p->vt = &PTR_FUN_00a80810;
                p->m14 = 0;
                p->v28 = 0;
                p->v2c = 0;
                p->v30 = 0;
            }
            else
            {
                p = 0;
            }
            if (DAT_00b48620.e != DAT_00b48620.c)
            {
                if (DAT_00b48620.e)
                {
                    *DAT_00b48620.e = p;
                }
                DAT_00b48620.e++;
            }
            else
            {
                DAT_00b48620.insert(DAT_00b48620.e, &tmp, &tag, 1, 1);
            }
            tmp = p;
        }
        p->id = id;
        CrimeProp* volatile saved = res->GetProp();
        if (p->b != p->e)
        {
            *p->b = 0;
            p->e = p->b;
        }
        p->f20 = -1;
        p->f18 = -1;
        int* pf2 = &p->f20;
        int* volatile pf0 = &p->f18;
        p->f1c = -1;
        p->f24 = -1;
        int* volatile pf3 = &p->f24;
        p->b34 = 0x40;
        char* volatile pb1 = &p->b35;
        p->b35 = 0;
        char* pb0 = &p->b34;
        float* volatile pfl = &p->f38;
        p->f38 = 10.0f;
        {
            int* pf1 = (&p->f1c);
            CrimeProp* prop;
            if (FUN_00603270(&p->vt, key->group, key->inst, 0x8a416b2e, 0))
            {
                prop = saved;
            }
            else
            {
                FUN_005fd570(prop, 0xaa12fcb0, &p->vt);
                prop = saved;
            }
            FUN_005fd5b0(prop, 0xaa12fcb1, &p->v28);
            {
                IntVec v;
                v.e = 0;
                if (FUN_005ffb40(prop, 0xaa12fcb3, &v))
                {
                    ParseFilterData(&v, pf1);
                    prop = saved;
                }
                if (FUN_005ffb40(prop, 0xaa12fcb2, &v))
                {
                    ParseFilterData(&v, pf0);
                    prop = saved;
                }
                if (FUN_005ffb40(prop, 0xaa12fcb4, &v))
                {
                    prop = saved;
                    ParseFilterData(&v, pf2);
                }
                if (FUN_005ffb40(prop, 0xaa12fcb7, &v))
                {
                    ParseFilterData(&v, pf3);
                    prop = saved;
                }
                FUN_005fd3c0(prop, 0xaa12fcb5, pb0);
                FUN_005fd3c0(prop, 0xaa12fcb6, pb1);
                FUN_005fd4f0(prop, 0xaa12fcb8, pfl);
                res->Release();
                if (v.b)
                {
                    FUN_0090cf63(v.b);
                }
            }
        }
    }
}
#pragma code_seg()
