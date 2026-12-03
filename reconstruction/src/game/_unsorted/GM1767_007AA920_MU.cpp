struct K920_007AA920 { int a, b, s; };
struct C920_007AA920 {
    bool operator()(const K920_007AA920 &x, const K920_007AA920 &y) const; // 0x7AA5A0
};
inline bool Lt920_007AA920(const K920_007AA920 &x, const K920_007AA920 &y) {
    int d = (1 << x.s) - (1 << y.s) - y.b + x.b - y.a + x.a;
    if (d < 0 || (d == 0 && x.a < y.a)) return true;
    return false;
}
#pragma code_seg(".text$007AA920")
const K920_007AA920 &Median920_007AA920(const K920_007AA920 &a, const K920_007AA920 &b, const K920_007AA920 &c, C920_007AA920 comp)
{
    if (Lt920_007AA920(a, b)) {
        if (comp(b, c)) return b;
        else if (comp(a, c)) return c;
        else return a;
    }
    else if (comp(a, c)) return a;
    else if (comp(b, c)) return c;
    else return b;
}
#pragma code_seg()
