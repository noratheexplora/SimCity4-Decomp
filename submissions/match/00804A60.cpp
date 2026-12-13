struct O1_00804A60 { unsigned short rc; void Release_616490(); };
struct RP_00804A60 {
    O1_00804A60 *p;
    RP_00804A60 &operator=(const RP_00804A60 &o) {
        if (&o != this) {
            O1_00804A60 *np = o.p, *old = p;
            if (np != old) {
                if (np) ++np->rc;
                p = np;
                if (old) old->Release_616490();
            }
        }
        return *this;
    }
};
#pragma code_seg(".text$00804A60")
RP_00804A60 *F00804A60_00804A60(RP_00804A60 *first, RP_00804A60 *last, RP_00804A60 *dst)
{
    for (int n = last - first; n > 0; --n) {
        *dst = *first;
        ++first; ++dst;
    }
    return dst;
}
#pragma code_seg()
// submitted: noratheexplora
