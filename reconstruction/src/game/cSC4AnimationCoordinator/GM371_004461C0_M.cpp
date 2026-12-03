struct Q4461C0_004461C0 {
    int a, b, c, d;
    bool Same(const Q4461C0_004461C0 &o) const { return a == o.a && b == o.b && c == o.c && d == o.d; }
};
#pragma code_seg(".text$004461C0")
bool __cdecl F4461C0(const Q4461C0_004461C0 *x, const Q4461C0_004461C0 *y) { return !x->Same(*y); }
#pragma code_seg()
