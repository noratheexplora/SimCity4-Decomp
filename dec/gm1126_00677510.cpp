//@@block 00677510
extern "C" unsigned int strlen(const char*);
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(strlen, memcmp)
struct StrBody {
    char* b; char* e; char* c;
    void FUN_0043af10();
    void FUN_0040ebc0(const char*, const char*, char*);
    unsigned FUN_004081d0(char*, char*, char*);
    void FUN_00408a20(StrBody*);
    void FUN_00408c20(StrBody*);
};
struct StrVt { void* vt; };
struct RZS : StrVt, StrBody {
    int rc;
    void FUN_00408480(const char*);
    void FUN_00578390();
    void FUN_00424380(RZS*);
    void FUN_00414250();
};
struct ArgVec { RZS* b; RZS* e; RZS* c; };
struct IntVec { int* b; int* e; int* c; };
struct Color { float a, r, g, b; };
struct Vec3 { float x, y, z; };
struct OutObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void s6(char*, char*);
};
struct Err { char pad[28]; };
void __cdecl FUN_0067a250(Err*, const char*);
__declspec(noreturn) void __stdcall FUN_009ef84f(void*, void*);
int __cdecl FUN_0067bc00(RZS*);
int __cdecl FUN_0090f574(RZS*, const char*, int);
char __cdecl FUN_00418a40(StrBody*, const char*);
double __cdecl FUN_0067bba0(RZS*);
void __cdecl FUN_00679e00(double, RZS*);
void __cdecl FUN_0067be90(Color*, RZS*);
void __cdecl FUN_0067c060(Vec3*, RZS*);
char __cdecl FUN_0067a7d0(IntVec*, ArgVec*, const char*, int);
void __cdecl FUN_0090cf63(void*);
StrBody* __cdecl FUN_0041e270(StrBody*, StrBody*, const char*);
extern char* PTR_DAT_00b0d070;
extern char* PTR_DAT_00b0d074;
extern char* PTR_DAT_00b0d078;
extern char* PTR_DAT_00b0d07c;
extern char DAT_00b024f4;
extern char DAT_00a85b40;
extern char DAT_00a85b41;
extern char DAT_00a80810;
struct SetCmd { void FUN_00677510(ArgVec*, char*); };
#pragma code_seg(".text$00677510")
void SetCmd::FUN_00677510(ArgVec* args, char* out)
{
    IntVec idx;
    idx.b = 0;
    idx.e = 0;
    idx.c = 0;
    if ((unsigned int)(args->e - args->b) < 3)
    {
        Err err;
        FUN_0067a250(&err, "not enough arguments");
        FUN_009ef84f(&err, &DAT_00b024f4);
    }
    RZS str;
    str.FUN_00408480(args->b[2].b);
    RZS* a0 = args->b;
    StrBody* s0 = a0;
    char tag;
    int n = strlen(PTR_DAT_00b0d070);
    if ((unsigned int)(s0->e - s0->b) != n || memcmp(s0->b, PTR_DAT_00b0d070, n) != 0)
    {
        if (FUN_00418a40(a0, PTR_DAT_00b0d074))
        {
            double a_129 = FUN_0067bba0(&str);
            FUN_00679e00(a_129, &str);
        }
        else
        {
            if (FUN_00418a40(a0, PTR_DAT_00b0d078))
            {
                Color c;
                FUN_0067be90(&c, &str);
                if (FUN_0067a7d0(&idx, args, "scale", 1))
                {
                    RZS* a_58 = args->b + *idx.b;
                    double s = FUN_0067bba0(a_58);
                    c.r = (float)(c.r * s);
                    c.g = (float)(c.g * s);
                    c.b = (float)(c.b * s);
                }
                if (FUN_0067a7d0(&idx, args, "mult", 1))
                {
                    Color t;
                    FUN_0067be90(&t, args->b + *idx.b);
                    c.a = c.a * t.a;
                    c.r = t.r * c.r;
                    c.g = t.g * c.g;
                    c.b = t.b * c.b;
                }
                if (FUN_0067a7d0(&idx, args, "add", 1))
                {
                    Color t;
                    FUN_0067be90(&t, args->b + *idx.b);
                    c.a = t.a + c.a;
                    c.r = t.r + c.r;
                    c.g = t.g + c.g;
                    c.b = t.b + c.b;
                }
                if (FUN_0067a7d0(&idx, args, "alpha", 1))
                {
                    c.a = (float)FUN_0067bba0(args->b + *idx.b);
                }
                RZS s;
                s.FUN_00578390();
                str.FUN_0043af10();
                for (int i = 0; i < 3; i++)
                {
                    if (i > 0)
                    {
                        str.FUN_0040ebc0(&DAT_00a85b40, &DAT_00a85b41, &tag);
                    }
                    FUN_00679e00((&c.r)[i], &s);
                    str.FUN_004081d0(s.b, s.e, &tag);
                }
                if (c.a < 1.0)
                {
                    str.FUN_0040ebc0(&DAT_00a85b40, &DAT_00a85b41, &tag);
                    FUN_00679e00(c.a, &s);
                    str.FUN_004081d0(s.b, s.e, &tag);
                }
                s.vt = &DAT_00a80810;
                if (s.b)
                {
                    FUN_0090cf63(s.b);
                }
            }
            else
            {
                if (FUN_00418a40(a0, PTR_DAT_00b0d07c))
                {
                    Vec3 v;
                    FUN_0067c060(&v, &str);
                    if (FUN_0067a7d0(&idx, args, "scale", 1))
                    {
                        double s = FUN_0067bba0(args->b + *idx.b);
                        v.x = (float)(v.x * s);
                        v.y = (float)(v.y * s);
                        v.z = (float)(v.z * s);
                    }
                    if (FUN_0067a7d0(&idx, args, "mult", 1))
                    {
                        Vec3 t;
                        FUN_0067c060(&t, args->b + *idx.b);
                        v.x = t.x * v.x;
                        v.y = t.y * v.y;
                        v.z = t.z * v.z;
                    }
                    if (FUN_0067a7d0(&idx, args, "add", 1))
                    {
                        Vec3 t;
                        FUN_0067c060(&t, args->b + *idx.b);
                        v.x = t.x + v.x;
                        v.y = t.y + v.y;
                        v.z = t.z + v.z;
                    }
                    RZS s;
                    s.FUN_00578390();
                    FUN_00679e00(v.x, &s);
                    {
                        StrBody t;
                        StrBody* r = FUN_0041e270(&t, &s, " ");
                        RZS tmp;
                        tmp.FUN_00408a20(r);
                        tmp.vt = &DAT_00a80810;
                        tmp.rc = 0;
                        str.FUN_00424380(&tmp);
                        tmp.FUN_00414250();
                        if (t.b)
                        {
                            FUN_0090cf63(t.b);
                        }
                    }
                    FUN_00679e00(v.y, &s);
                    {
                        StrBody t;
                        str.FUN_00408c20(FUN_0041e270(&t, &s, " "));
                        if (t.b)
                        {
                            FUN_0090cf63(t.b);
                        }
                    }
                    RZS* a_82 = &s;
                    FUN_00679e00(v.z, a_82);
                    str.FUN_00408c20(&s);
                    s.FUN_00414250();
                }
            }
        }
    }
    else
    {
        FUN_0090f574(&str, "%d", FUN_0067bc00(&str));
    }
    {
        int* vb = *(int**)(out + 4);
        OutObj* o = (OutObj*)(out + 4 + vb[2]);
        o->s6(args->b[1].b, str.b);
    }
    (str.vt) = &DAT_00a80810;
    if (str.b != 0)
    {
        FUN_0090cf63(str.b);
    }
    if (idx.b)
    {
        FUN_0090cf63(idx.b);
    }
}
#pragma code_seg()



