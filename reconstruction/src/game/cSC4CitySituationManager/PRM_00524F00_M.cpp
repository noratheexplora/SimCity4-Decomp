//@@block 00524F00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Res { V1 V1 virtual void Release(); };
struct Unk { virtual void QI(uint, void**); };
struct Lua {
    V4 V1 V1 virtual int s6(); virtual void s7(int);
    V16 V4 V1 V1 V1 virtual void s31(double);
    V4 V4 V1 V1 V1 virtual void s43(int); virtual void s44();
    V1 virtual void s46(int);
    V4 virtual void s51(int, int);
    V16 V1 V1 V1 virtual char s71(int);
    V4 virtual Unk* s76(int, int);
};
struct Script { V16 V4 V4 V4 V1 V1 virtual int s30(); };
struct Srv { V4 V1 virtual void s5(uint, uint, void*); };
struct SKey { void* p; void FUN_00424e70(); };
struct UVec { uint* b; uint* e; };
Srv* __cdecl FUN_008793ec();
struct Sit {
    char pad0[0x24]; Lua* L; char pad28[0x9f4 - 0x28]; Script* sc;
    Res* FUN_00524f00(int a1, UVec* a2);
};
#pragma code_seg(".text$00524F00")
Res* Sit::FUN_00524f00(int a1, UVec* a2)
{
    Res* res = 0;
    if (sc)
    {
        int top = L->s6();
        L->s43(a1);
        if (L->s71(-1))
        {
            Lua* c_311 = *(Lua* volatile*)&L;
            c_311->s43(sc->s30());
            L->s44();
            int t2 = L->s6();
            for (uint* it = a2->b; it != a2->e; ++it)
            {
                double d = (double)*it;
                L->s31(d);
                L->s46(t2);
            }
            L->s51(2, 1);
            SKey k;
            k.p = 0;
            Srv* sv = FUN_008793ec();
            if (sv)
            {
                sv->s5(0xebe0e860, 0xe898ed03, &k);
            }
            Unk* q = L->s76((int)k.p, -1);
            if (q)
            {
                if (res)
                {
                    Res* r = res;
                    res = 0;
                    r->Release();
                }
                q->QI(0x26bb767e, (void**)&res);
            }
            k.FUN_00424e70();
        }
        L->s7(top);
    }
    Res* r = res;
    if (r)
    {
        r->Release();
    }
    return r;
}
#pragma code_seg()
