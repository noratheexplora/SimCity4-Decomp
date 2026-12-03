struct S_00446840 { int d[5]; void A(); void B(const S_00446840 *o); };
#pragma code_seg(".text$00446840")
S_00446840 *F(S_00446840 *f, S_00446840 *l, S_00446840 *d) {
    for (int n = l - f; n > 0; --n) {
        if (f != d) { d->A(); d->B(f); }
        ++f; ++d;
    }
    return d;
}
#pragma code_seg()
