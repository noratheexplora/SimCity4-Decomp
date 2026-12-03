//@@block 005DDA90
#include <string.h>
#pragma intrinsic(strlen)
struct Str692 {
    char* b; char* e; char* c;
    void Assign(const char*, const char*, char*);
    void Append(char*, char*, char*);
};
struct RS692 { void* vt; Str692 s; int n; void Init(const char*); };
struct Gimex692 { char pad[0x38]; void Ctor(); char Save(RS692*, int, int); void Dtor(); };
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
char FUN_0091a497(RS692*, RS692*);
char FUN_005dca10(int, RS692*, int);
char FUN_005dbea0(int, unsigned, int, RS692*);
char FUN_0091a1a6(RS692*);
extern const char* PTR_DAT_00b0a858;
extern int PTR_FUN_00a80810;
#define TEMP692(idx) { RS692 cs; cs.Init("Temp"); cs.s.Append(bs.s.b, bs.s.e, &dummy); r = FUN_005dbea0(a1, 0x4a2482bb, idx, &cs); cs.vt = vt; if (cs.s.b != 0) FUN_0090cf63(cs.s.b); }
#pragma code_seg(".text$005DDA90")
char FUN_005dda90(int a1, int a2, int a3, int a4, int a5)
{
    char r = 0;
    char dummy;
    RS692 as, bs;
    Gimex692 g;
    as.s.b = 0;
    as.s.e = 0;
    as.s.c = 0;
    char* p = (char*)FUN_0090cf54(8);
    as.s.b = p;
    as.s.e = p;
    as.s.c = p + 8;
    *p = 0;
    const char* name = PTR_DAT_00b0a858;
    void* vt = &PTR_FUN_00a80810;
    as.vt = vt;
    as.n = 0;
    bs.s.b = 0;
    bs.s.e = 0;
    bs.s.c = 0;
    bs.s.Assign(name, name + strlen(name), &dummy);
    bs.vt = vt;
    bs.n = 0;
    if (FUN_0091a497(&as, &bs))
    {
        g.Ctor();
        if (g.Save(&as, a2, 100))
        {
            r = FUN_005dca10(a1, &as, 0);
            if (r)
            {
                TEMP692(1)
            }
        }
        if (a3 != 0 && r)
        {
            if (g.Save(&as, a3, 100))
            {
                r = FUN_005dca10(a1, &as, 2);
            }
            if (r)
            {
                TEMP692(3)
            }
        }
        if (a4 != 0 && r)
        {
            if (g.Save(&as, a4, 100))
            {
                r = FUN_005dca10(a1, &as, 4);
            }
            if (r)
            {
                TEMP692(5)
            }
        }
        if (a5 != 0 && r)
        {
            if (g.Save(&as, a5, 100))
            {
                r = FUN_005dca10(a1, &as, 6);
            }
            if (r)
            {
                TEMP692(7)
            }
        }
        FUN_0091a1a6(&as);
        g.Dtor();
    }
    bs.vt = vt;
    if (bs.s.b != 0)
    {
        FUN_0090cf63(bs.s.b);
    }
    as.vt = vt;
    if (as.s.b != 0)
    {
        FUN_0090cf63(as.s.b);
    }
    return r;
}
#pragma code_seg()
