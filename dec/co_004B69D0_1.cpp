//@@block 004B69D0
// @place 004B69D0 ??4?$list@UG1329Val_004B69D0@@V?$allocator@UG1329Val_004B69D0@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
#include <list>
struct G1329Str_004B69D0 {
    char *s; char *f; char *e;
    void Assign_00408a70(const char *b, const char *l, const _STLP_STD::random_access_iterator_tag &t);
};
struct G1329RZS_004B69D0 { void *vt; G1329Str_004B69D0 str; int x; };
struct G1329Val_004B69D0 {
    int a, b, c, d; char f; G1329RZS_004B69D0 rz;
    G1329Val_004B69D0 &operator=(const G1329Val_004B69D0 &o) {
        a = o.a; b = o.b; c = o.c; d = o.d; f = o.f;
        const G1329RZS_004B69D0 *sr = &o.rz;
        const G1329Str_004B69D0 *ps = sr ? &sr->str : 0;
        if (ps != &rz.str)
            rz.str.Assign_00408a70(ps->s, ps->f, _STLP_STD::iterator_traits<const char *>::iterator_category());
        return *this;
    }
    bool operator==(const G1329Val_004B69D0 &) const;
    bool operator<(const G1329Val_004B69D0 &) const;
};
template class std::list<G1329Val_004B69D0>;













