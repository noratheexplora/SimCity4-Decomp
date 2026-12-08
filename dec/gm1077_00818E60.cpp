//@@block 00818E60
void FUN_0090cf63(void *);
struct Ob81;
struct Sx81 { void FUN_00408a70(int, int, Ob81 **); };
struct Ob81 { int pad; Sx81 s; };
struct LL81 { int a, b, c; void FUN_00408420(int, int, Ob81 **); };
#pragma code_seg(".text$00818E60")
void FUN_00818e60(int *p, Ob81 *o)
{
    LL81 L;
    L.a = 0; L.b = 0; L.c = 0;
    L.FUN_00408420(p[0], p[1], &o);
    int a = L.a;
    if ((void *)&L != (void *)&o->s) {
        o->s.FUN_00408a70(L.a, L.b, &o);
    }
    if (a != 0) {
        FUN_0090cf63((void *)a);
    }
}
#pragma code_seg()



