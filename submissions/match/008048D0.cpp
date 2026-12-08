struct O1 { short a; unsigned short rc; void Release_8045b0(); };
struct RP {
    O1 *p;
    RP &operator=(const RP &o) {
        if (&o != this) {
            O1 *np = o.p, *old = p;
            if (np != old) {
                if (np) ++np->rc;
                p = np;
                if (old) old->Release_8045b0();
            }
        }
        return *this;
    }
};
#pragma code_seg(".text$008048D0")
RP *F008048D0(RP *first, RP *last, RP *dst)
{
    for (int n = last - first; n > 0; --n) {
        *dst = *first;
        ++first; ++dst;
    }
    return dst;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
