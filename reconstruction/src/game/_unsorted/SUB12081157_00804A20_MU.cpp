struct Obj80_00804A20 { unsigned short rc; void Release_616490(); };
struct G103U_List_00804A20_00804A20 {
    Obj80_00804A20 *p;
    G103U_List_00804A20_00804A20 &operator=(const G103U_List_00804A20_00804A20 &o) {
        if (&o != this) {
            Obj80_00804A20 *np = o.p, *old = p;
            if (np != old) {
                if (np) ++np->rc;
                p = np;
                if (old) old->Release_616490();
            }
        }
        return *this;
    }
};
#pragma code_seg(".text$00804A20")
void G103U_00804A20_00804A20(G103U_List_00804A20_00804A20 *first, G103U_List_00804A20_00804A20 *last, const G103U_List_00804A20_00804A20 &v)
{
    for (; first != last; ++first) *first = v;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
