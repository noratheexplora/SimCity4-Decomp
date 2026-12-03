struct G133N_00525A50_00525A50 { G133N_00525A50_00525A50 *next; unsigned short x, y; };
struct G133P_00525A50_00525A50 { unsigned short x, y; };
struct Vec_00525A50 { G133N_00525A50_00525A50 **b, **e; unsigned size() const { return e - b; } G133N_00525A50_00525A50 *operator[](unsigned i) const { return b[i]; } };
inline unsigned Hash(G133P_00525A50_00525A50 k) { return ((unsigned)k.y << 16) | k.x; }
inline bool Eq_00525A50(const G133P_00525A50_00525A50 &a, const G133P_00525A50_00525A50 &b) { return a.x == b.x && a.y == b.y; }
struct G133H_00525A50_00525A50 {
    int pad;
    Vec_00525A50 bk;
    unsigned bkt_00525A50(const G133P_00525A50_00525A50 &k) const { return Hash(k) % bk.size(); }
    unsigned Count(const G133P_00525A50_00525A50 &k);
};
#pragma code_seg(".text$00525A50")
unsigned G133H_00525A50_00525A50::Count(const G133P_00525A50_00525A50 &k)
{
    unsigned short y = k.y;
    unsigned short x = k.x;
    const unsigned n = (((unsigned)y << 16) | x) % bk.size();
    unsigned r = 0;
    for (const G133N_00525A50_00525A50 *p = bk[n]; p; p = p->next)
        if (p->x == x && p->y == y) ++r;
    return r;
}
#pragma code_seg()
