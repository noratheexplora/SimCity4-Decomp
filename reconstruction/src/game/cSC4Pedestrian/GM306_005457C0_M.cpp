extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
void __cdecl FUN_0090cf63(void *);
extern const char *DAT_00b0a008;
extern void *PTR_00a80810;
struct G306A_005457C0 { char c; };
struct G306Y_005457C0 { char *a, *b, *c; void Range_00407FA0(const char *f, const char *l, const G306A_005457C0 &al); };
struct G306S_005457C0 { void *vt; G306Y_005457C0 y; int rc; };
struct G306I_005457C0 {
    virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();
    virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();
    virtual void v20(); virtual void S21(G306S_005457C0 *s);
    bool F_005457C0();
};
#pragma code_seg(".text$005457C0")
bool G306I_005457C0::F_005457C0()
{
    G306S_005457C0 s;
    const char *p = DAT_00b0a008;
    s.y.a = 0; s.y.b = 0; s.y.c = 0;
    G306A_005457C0 al;
    s.y.Range_00407FA0(p, p + strlen(p), al);
    s.vt = &PTR_00a80810; s.rc = 0;
    S21(&s);
    s.vt = &PTR_00a80810;
    if (s.y.a) FUN_0090cf63(s.y.a);
    return true;
}
#pragma code_seg()
