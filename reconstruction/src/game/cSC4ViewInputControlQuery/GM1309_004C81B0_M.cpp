//@@block 004C81B0
extern char DAT_00a80810[];
void *__cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
unsigned char __cdecl FUN_004c6bf0(unsigned a, unsigned b, unsigned c);
struct L4C7 {
    void *vp; char *a, *b, *c; int z14; int p18, p1c, p20; unsigned u24; int p28; int z2c, z30, p34, z38, q3c, q40;
    ~L4C7() { vp = DAT_00a80810; if (a) FUN_0090cf63(a); }
};
struct X4C7 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25();
 virtual char F68(unsigned a, L4C7 *b); virtual char F6C(unsigned a, L4C7 *b); };
extern X4C7 *DAT_00b43da4;
#pragma code_seg(".text$004C81B0")
unsigned char __cdecl FUN_004c81b0(unsigned a, unsigned b, char flag, unsigned c)
{
    L4C7 o;
    o.a = 0; o.b = 0; o.c = 0;
    char *p = (char*)FUN_0090cf54(8);
    o.a = p; o.b = p; o.c = p + 8; *p = 0;
    o.vp = DAT_00a80810; o.z14 = 0; o.z2c = 0; o.z30 = 0; o.z38 = 0;
    if (DAT_00b43da4->F6C(c, &o)) {
    if (flag) return FUN_004c6bf0(a, b, o.p28);
    return 1; }
    return 0;
}
#pragma code_seg()





