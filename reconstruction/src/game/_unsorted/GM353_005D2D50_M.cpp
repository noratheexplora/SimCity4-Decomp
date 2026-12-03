extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
void __cdecl FreeX5D(void *);
extern void *PTR_5D;
struct A5D_005D2D50 { char c; };
struct Y5D_005D2D50 { char *a, *b, *c; void Range_00407FA0(const char *f, const char *l, const A5D_005D2D50 &al); };
struct S5D_005D2D50 { void *vt; Y5D_005D2D50 y; int rc; };
struct I5D_005D2D50 {
    virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();
    virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14(); virtual bool S15(S5D_005D2D50 *s);
    bool F(const char *p);
};
#pragma code_seg(".text$005D2D50")
bool I5D_005D2D50::F(const char *p)
{
    S5D_005D2D50 s;
    s.y.a = 0; s.y.b = 0; s.y.c = 0;
    A5D_005D2D50 al;
    s.y.Range_00407FA0(p, p + strlen(p), al);
    s.vt = &PTR_5D; s.rc = 0;
    bool r = S15(&s);
    s.vt = &PTR_5D;
    if (s.y.a) FreeX5D(s.y.a);
    return r;
}
#pragma code_seg()
