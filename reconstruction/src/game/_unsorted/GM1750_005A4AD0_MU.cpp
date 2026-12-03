//@@block 005A4AD0
struct E5a4_005A4AD0 { float a, b, c; };
extern float DAT_00b22d3c_005A4AD0;
struct S5a4_005A4AD0 {
    virtual void v0_005A4AD0(); virtual void v1_005A4AD0(); virtual void v2_005A4AD0(); virtual void v3(); virtual void v4();
    virtual void v5_005A4AD0(); virtual void v6_005A4AD0(); virtual void v7_005A4AD0(); virtual void v8_005A4AD0();
    virtual void Read(unsigned *n);
};
struct Vec5a4_005A4AD0 { E5a4_005A4AD0 *b, *e, *c; void FUN_004fc6b0(unsigned n, const E5a4_005A4AD0 *v); };
S5a4_005A4AD0 *__cdecl FUN_005da550_005A4AD0(S5a4_005A4AD0 *s, E5a4_005A4AD0 *e);
#pragma code_seg(".text$005A4AD0")
S5a4_005A4AD0 *__cdecl FUN_005a4ad0_005A4AD0(S5a4_005A4AD0 *s, Vec5a4_005A4AD0 *v)
{
    unsigned n;
    s->Read(&n);
    E5a4_005A4AD0 e;
    e.a = DAT_00b22d3c_005A4AD0;
    e.b = DAT_00b22d3c_005A4AD0;
    e.c = DAT_00b22d3c_005A4AD0;
    v->FUN_004fc6b0(n, &e);
    for (unsigned i = 0; i < n; i++)
        FUN_005da550_005A4AD0(s, &v->b[i]);
    return s;
}
#pragma code_seg()


