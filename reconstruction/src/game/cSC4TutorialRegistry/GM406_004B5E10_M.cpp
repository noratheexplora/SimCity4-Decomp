struct N4B5E10_004B5E10 { int p; int q; };
void __cdecl F_004B5CA0(int *, int *);
#pragma code_seg(".text$004B5E10")
void __stdcall F_004B5E10(N4B5E10_004B5E10 *a, N4B5E10_004B5E10 *b) {
    int *y = b ? &b->q : 0;
    int *x = a ? &a->q : 0;
    F_004B5CA0(x, y);
}
#pragma code_seg()
