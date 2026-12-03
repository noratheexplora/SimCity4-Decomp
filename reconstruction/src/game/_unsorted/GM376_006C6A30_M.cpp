struct G376n_006C6A30 { int a, b, c, d; void F(int n); G376n_006C6A30 Sub(int n) const; };
#pragma code_seg(".text$006C6A30")
G376n_006C6A30 G376n_006C6A30::Sub(int n) const {
    G376n_006C6A30 t = *this;
    t.F(-n);
    return t;
}
#pragma code_seg()
