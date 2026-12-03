//@@block 00588190
extern "C" void *FUN_0090cf54_00588190(unsigned int n);
struct PD_8190_00588190 { void AddRef(); };
struct RC_8190_00588190 {
    PD_8190_00588190 *p;
    RC_8190_00588190(const RC_8190_00588190 &o) : p(o.p) { if (p) p->AddRef(); }
};
inline void *operator new(unsigned int, void *p) { return p; }
template <class T> inline const T &Max_8190_00588190(const T &a, const T &b) { return a < b ? b : a; }
RC_8190_00588190 *__cdecl UCopy_8190_00588190(RC_8190_00588190 *f, RC_8190_00588190 *l, RC_8190_00588190 *d, char *al);
RC_8190_00588190 *__cdecl UFill_8190_00588190(RC_8190_00588190 *d, unsigned int n, const RC_8190_00588190 *v, char *al);
struct Vec_8190_00588190 {
    RC_8190_00588190 *b; RC_8190_00588190 *e; RC_8190_00588190 *c;
    void Tidy_00588190();
    void Grow(RC_8190_00588190 *where, const RC_8190_00588190 *val, int unused, unsigned int n, char al);
};
#pragma code_seg(".text$00588190")
void Vec_8190_00588190::Grow(RC_8190_00588190 *where, const RC_8190_00588190 *val, int unused, unsigned int n, char al)
{
    unsigned int size = e - b;
    unsigned int cap = size + Max_8190_00588190(size, n);
    RC_8190_00588190 *nb = cap != 0 ? (RC_8190_00588190 *)FUN_0090cf54_00588190(cap * sizeof(RC_8190_00588190)) : 0;
    RC_8190_00588190 *p = UCopy_8190_00588190(b, where, nb, &al);
    if (n == 1) {
        new (p) RC_8190_00588190(*val);
        ++p;
    } else {
        p = UFill_8190_00588190(p, n, val, &al);
    }
    if (!al)
        p = UCopy_8190_00588190(where, e, p, &al);
    Tidy_00588190();
    b = nb;
    e = p;
    c = nb + cap;
}
#pragma code_seg()

