struct L_615730_00615730 { virtual void s0_00615730(); virtual void Lock(); virtual void Unlock(); };
struct P_615730_00615730 { void *Alloc_005b9fc0(int n); };
extern char DAT_00b62698_00615730[];
extern P_615730_00615730 DAT_00b626a0_00615730;
struct A615_00615730 {
    A615_00615730() {}
    A615_00615730(const A615_00615730 &) {}
    unsigned short *allocate(unsigned n)
    {
        ((L_615730_00615730 *)DAT_00b62698_00615730)->Lock();
        unsigned short *r = (unsigned short *)DAT_00b626a0_00615730.Alloc_005b9fc0(n * 2);
        ((L_615730_00615730 *)DAT_00b62698_00615730)->Unlock();
        return r;
    }
};
struct Px615_00615730 : A615_00615730 {
    unsigned short *data;
    Px615_00615730(const A615_00615730 &a, unsigned short *p) : A615_00615730(a), data(p) {}
};
inline unsigned short *Copy_615730_00615730(const unsigned short *first, const unsigned short *last, unsigned short *result)
{
    for (int n = last - first; n > 0; --n) {
        *result = *first;
        ++first;
        ++result;
    }
    return result;
}
struct VB615_00615730 {
    unsigned short *s, *e;
    Px615_00615730 c;
    VB615_00615730(unsigned n, const A615_00615730 &a) : s(0), e(0), c(a, 0)
    {
        s = c.allocate(n);
        e = s;
        c.data = s + n;
    }
};
struct V615_00615730 : VB615_00615730 {
    unsigned size() const { return e - s; }
    A615_00615730 get_allocator() const { return A615_00615730(); }
    V615_00615730(const V615_00615730 &o);
};
#pragma code_seg(".text$00615730")
V615_00615730::V615_00615730(const V615_00615730 &o) : VB615_00615730(o.size(), o.get_allocator())
{
    e = Copy_615730_00615730(o.s, o.e, s);
}
#pragma code_seg()
