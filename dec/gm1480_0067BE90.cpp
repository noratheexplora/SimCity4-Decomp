//@@block 0067BE90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Arg67 { V16 V4 V4 V4 virtual void Destroy(int); char pad[0x10]; };
struct Vec67 { Arg67 *b, *e, *eos; };
struct Col67 { float r, g, b, a; };
struct Err67 { int x[3]; };
void __cdecl FUN_0067b3b0(Vec67 *, const char *);
void __cdecl FUN_0067a250(Err67 *, const char *);
extern "C" void __stdcall FUN_009ef84f(void *, void *);
float __cdecl FUN_0067bba0(Arg67 *);
extern char DAT_00b024f4;
void __cdecl FUN_0090cf63(void *);
#pragma code_seg(".text$0067BE90")
Col67 *__cdecl ParseColorAlpha(Col67 *ret, const char *s)
{
    Vec67 v;
    Arg67 * c_293 = v.e;
    (c_293) = 0;
    v.eos = 0;
    v.b = 0;
    const char * c_141 = s;
    Vec67 * a_664 = &v;
    FUN_0067b3b0(a_664, c_141);
    Arg67 * c_640 = *(Arg67 * volatile*)&(c_293);
    Arg67 *e = c_640;
    Arg67 *b = v.b;
    int n = e - b;
    if (3 != n && n != 4)
    {
        Err67 err;
        FUN_0067a250(&err, "Wrong number of color components");
        void * a_271 = &DAT_00b024f4;
        FUN_009ef84f(&err, a_271);
    }
    float r = FUN_0067bba0(b);
    float g = FUN_0067bba0(b + 1);
    ret->r = r;
    float bl = FUN_0067bba0(b + 2);
    float a = (n == 4) ? FUN_0067bba0(b + 3) : 1.0f;
    ret->g = g;
    ret->b = bl;
    ret->a = a;
    for (Arg67 *p = b; p != e; ++p)
    {
        p->Destroy(0);
    }
    if (!b)
    {
        return ret;
    }
    FUN_0090cf63(b);
    return ret;
}
#pragma code_seg()



