struct S404e_007C1870 { int l, t, r, b; int F(); };
#pragma code_seg(".text$007C1870")
int S404e_007C1870::F() {
    if (r > l && b > t) return 0;
    return 1;
}
#pragma code_seg()
