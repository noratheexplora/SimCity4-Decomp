struct O1_008048D0 { short a; unsigned short rc; void Release_8045b0(); };
struct RP_008048D0 {
    O1_008048D0 *p;
    RP_008048D0 &operator=(const RP_008048D0 &o) {
        if (&o != this) {
            O1_008048D0 *np = o.p, *old = p;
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
RP_008048D0 *F008048D0_008048D0(RP_008048D0 *first, RP_008048D0 *last, RP_008048D0 *dst)
{
    for (int n = last - first; n > 0; --n) {
        *dst = *first;
        ++first; ++dst;
    }
    return dst;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
