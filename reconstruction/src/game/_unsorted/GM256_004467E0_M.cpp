struct S_004467E0 { int d[5]; void A(); void B(const S_004467E0 *o); };
#pragma code_seg(".text$004467E0")
S_004467E0 *F(S_004467E0 *f, S_004467E0 *l, S_004467E0 *d) {
    for (int n = l - f; n > 0; --n) {
        --l; --d;
        if (l != d) { d->A(); d->B(l); }
    }
    return d;
}
#pragma code_seg()
