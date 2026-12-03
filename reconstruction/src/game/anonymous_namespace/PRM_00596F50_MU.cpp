//@@block 00596F50
void __cdecl G390_Exc_0067A250_00596F50(void *ex, const char *msg);
extern "C" __declspec(noreturn) void __stdcall G390_Throw_009EF84F_00596F50(void *ex, void *ti);
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void *, const void *, unsigned);
extern char DAT_00b024f4_00596F50[];
extern char DAT_00a80bf0_00596F50[];
extern char DAT_00a9febc_00596F50[];
struct G390I_00596F50_00596F50 { void *vt; };
struct G390S_00596F50_00596F50 { char *b, *e, *c; };
struct G390RZ_00596F50_00596F50 : G390I_00596F50_00596F50, G390S_00596F50_00596F50 { unsigned rc; };
struct G390Vb_00596F50_00596F50 { int a, b, c; };
struct G390O_00596F50_00596F50 {
    int z;
    G390Vb_00596F50_00596F50 *vb;
    char p[0x430 - 8];
    G390RZ_00596F50_00596F50 name;
    char p2[0x4ac - 0x444];
    char flag;
};
struct G390T_00596F50_00596F50 {
    virtual void a0_00596F50(); virtual void a1_00596F50(); virtual void a2();
    virtual void Call(void *p);
    void F(int unused, G390O_00596F50_00596F50 *o);
};
#pragma code_seg(".text$00596F50")
void G390T_00596F50_00596F50::F(int unused, G390O_00596F50_00596F50 *o)
{
    G390S_00596F50_00596F50 *s = &o->name;
    if (s->e - s->b == 0 && memcmp(s->b, DAT_00a80bf0_00596F50, 0) == 0)
    {
        char ex[28];
        G390_Exc_0067A250_00596F50(ex, DAT_00a9febc_00596F50);
        G390_Throw_009EF84F_00596F50(ex, DAT_00b024f4_00596F50);
    }
    o->flag = 1;
    void * a_132 = (char *)o + 4 + (*(G390Vb_00596F50_00596F50 * volatile*)&o->vb)->c;
    Call(a_132);
}
#pragma code_seg()
