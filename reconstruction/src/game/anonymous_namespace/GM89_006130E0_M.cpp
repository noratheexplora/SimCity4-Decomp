extern "C" int __cdecl sscanf(const char *, const char *, ...);
struct G89I_T_006130E0 { void F00612610(int, int, int, int); };
void __cdecl F006130E0_89I(int, int a, G89I_T_006130E0 *t);
struct G89I_U_006130E0 { };
#pragma code_seg(".text$006130E0")
void __cdecl F006130E0_89I(int, int a, G89I_T_006130E0 *t)
{
    int z, y, x;
    const char *s = *(const char **)(a + 4);
    int n = sscanf(s, " %lx , %lx , %lx , %lx", &x, &y, &z, &a);
    if (n >= 4)
        t->F00612610(x, y, z, a);
}
#pragma code_seg()
