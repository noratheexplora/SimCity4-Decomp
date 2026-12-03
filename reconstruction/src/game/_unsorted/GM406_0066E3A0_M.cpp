struct N66E3A0_0066E3A0 { int p; int q; };
void __cdecl F_004B5CA0(int *, int *);
#pragma code_seg(".text$0066E3A0")
void F_0066E3A0(N66E3A0_0066E3A0 *a, N66E3A0_0066E3A0 *b) {
    int *x = a ? &a->q : 0;
    int *y = b ? &b->q : 0;
    F_004B5CA0(y, x);
}
#pragma code_seg()
