struct P729E70_00729E70 { int a; int b; };
#pragma code_seg(".text$00729E70")
bool __stdcall F_00729E70(P729E70_00729E70 *x, P729E70_00729E70 *y) {
    if (x->a == y->a) return x->b < y->b;
    return x->a < y->a;
}
#pragma code_seg()
