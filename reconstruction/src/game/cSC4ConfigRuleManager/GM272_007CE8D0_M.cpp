struct E272_007CE8D0 { int a; int b[3]; };
struct V272_007CE8D0 { E272_007CE8D0 *first; E272_007CE8D0 *last; E272_007CE8D0 *End() { return last; } unsigned size() const { return last - first; } E272_007CE8D0 &operator[](unsigned n) { return *(first + n); } };
struct G272_007CE8D0 { char pad[0x18]; V272_007CE8D0 v; int F007CE8D0(unsigned i); };
#pragma code_seg(".text$007CE8D0")
int G272_007CE8D0::F007CE8D0(unsigned i)
{
    if (i < v.size()) return v[i].a;
    return 0;
}
#pragma code_seg()
