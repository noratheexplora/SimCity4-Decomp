//@@block 005A2A50
#include <vector>
struct Tok2A { int a; char* b; char* e; char* c; int d; };
#define ARG2A (*(std::vector<Tok2A>*)a1)[(*(std::vector<unsigned>*)&DAT_00b22d2c)[0]]
extern "C" int memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
struct StrB {
    char* b; char* e; char* c;
    void FUN_00408420(char* f, char* l, void* al);
};
struct Args { char* b; };
struct SD {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    int p4, p8, pc;
    int f10;
    float f14;
    float f18;
};
struct Mem { SD* FUN_005be300(); };
struct SMap {
    int hdr;
    int FUN_005a12e0(StrB* k);
    int* FUN_0059f980(StrB* k);
};
struct Parser { void FUN_005a2960(Args* a, SD* d, bool z); };
extern void FUN_0067a250(void* e, const char* fmt, ...);
__declspec(noreturn) extern void __stdcall FUN_009ef84f(void* e, void* ti);
extern void FUN_0067a660(unsigned** g, Args* a, int n);
extern char FUN_0067a7d0(unsigned** g, Args* a, const char* name, int n);
extern void* FUN_005e55e0(unsigned n);
extern int FUN_009f0543(int c);
extern void FUN_0090cf63(void* p);
extern float FUN_0067bba0(void* a);
extern unsigned* DAT_00b22d2c;
extern unsigned* DAT_00b22d30;
extern char DAT_00b024f4;
#pragma code_seg(".text$005A2A50")
void __stdcall FUN_005a2a50(Args* a1, Parser* a2)
{
    char err[0x1c];
    char* base = (char*)a2 + 0x430;
    StrB* q = base ? (StrB*)((char*)a2 + 0x434) : 0;
    char* qb = q->b;
    if (q->e - qb == 0 && memcmp(qb, "", 0) == 0) {
        FUN_0067a250(err, "Not in effects block");
        FUN_009ef84f(err, &DAT_00b024f4);
    }
    FUN_0067a660(&DAT_00b22d2c, a1, 0);
    if ((unsigned)(DAT_00b22d30 - DAT_00b22d2c) > 0) {
        FUN_0067a250(err, "sound description unimplemented");
        FUN_009ef84f(err, &DAT_00b024f4);
    }
    void* m = FUN_005e55e0(0x1c);
    SD* d = m ? ((Mem*)m)->FUN_005be300() : 0;
    if (d)
        d->s4();
    if (FUN_0067a7d0(&DAT_00b22d2c, a1, "name", 1)) {
        char* it = a1->b + *DAT_00b22d2c * 20;
        StrB* src = it ? (StrB*)(it + 4) : 0;
        char al_;
        StrB t;
        t.b = 0; t.e = 0; t.c = 0;
        t.FUN_00408420(src->b, src->e, &al_);
        char* end = t.e;
        for (char* i = t.b; i != end; ++i)
            *i = (char)FUN_009f0543(*i);
        SMap* map = (SMap*)((char*)a2 + 0xc4);
        if (map->FUN_005a12e0(&t) != map->hdr) {
            d->f10 = *map->FUN_0059f980(&t);
            if (t.b)
                FUN_0090cf63(t.b);
            if (FUN_0067a7d0(&DAT_00b22d2c, a1, "locationUpdateRate", 1)) {
                float v = FUN_0067bba0(&ARG2A);
                if (v > 0.0f)
                    d->f14 = 1.0f / v;
                else
                    d->f14 = 0.0f;
            }
            if (FUN_0067a7d0(&DAT_00b22d2c, a1, "length", 1))
                d->f18 = FUN_0067bba0(&ARG2A);
            a2->FUN_005a2960(a1, d, d->f18 == 0.0f);
            d->s5();
            return;
        }
        FUN_0067a250(err, "Unknown sound %s", *(int*)(a1->b + *DAT_00b22d2c * 20 + 4));
        FUN_009ef84f(err, &DAT_00b024f4);
    }
    FUN_0067a250(err, "Need at least -name for anonymous soundEffect");
    FUN_009ef84f(err, &DAT_00b024f4);
}
#pragma code_seg()









