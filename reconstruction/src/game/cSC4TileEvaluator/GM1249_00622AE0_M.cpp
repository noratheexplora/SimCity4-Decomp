//@@block 00622AE0
extern char gm1249_VT_00aa8338;
void __cdecl gm1249_Free_0090cf63(int p);
void __cdecl gm1249_Del_005e5620(void *p);
struct gm1249_T_00622190 { void L(int a); };
#pragma code_seg(".text$00622AE0")
void *__fastcall gm1249_F_00622AE0(int *t, int, unsigned char f)
{
    int *s = t + 1;
    t[0] = (int)&gm1249_VT_00aa8338;
    if (s[1]) {
        ((gm1249_T_00622190 *)s)->L(((int *)*s)[1]);
        ((int *)*s)[2] = *s;
        ((int *)*s)[1] = 0;
        ((int *)*s)[3] = *s;
        s[1] = 0;
    }
    if (*s) gm1249_Free_0090cf63(*s);
    if (f & 1) gm1249_Del_005e5620(t);
    return t;
}
#pragma code_seg()



