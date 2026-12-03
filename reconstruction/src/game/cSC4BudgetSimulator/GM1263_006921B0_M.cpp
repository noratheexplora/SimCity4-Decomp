//@@block 006921B0
extern int PTR_00A80810_006921B0;
void __cdecl Free_006921B0(int p);
struct T_006921B0 { void L(int a); };
#pragma code_seg(".text$006921B0")
void __fastcall FUN_006921b0(int *t)
{
    int *s = t + 10;
    if (s[1]) {
        ((T_006921B0 *)s)->L(((int *)*s)[1]);
        ((int *)*s)[2] = *s;
        ((int *)*s)[1] = 0;
        ((int *)*s)[3] = *s;
        s[1] = 0;
    }
    if (*s) Free_006921B0(*s);
    t[1] = (int)&PTR_00A80810_006921B0;
    if (t[2]) Free_006921B0(t[2]);
}
#pragma code_seg()



