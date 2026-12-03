struct Q7AA8E0_007AA8E0 {
    int a, b;
    bool Same(const Q7AA8E0_007AA8E0 &o) const { return a == o.a && b == o.b; }
};
#pragma code_seg(".text$007AA8E0")
bool __cdecl F7AA8E0(const Q7AA8E0_007AA8E0 *x, const Q7AA8E0_007AA8E0 *y) { return !x->Same(*y); }
#pragma code_seg()
