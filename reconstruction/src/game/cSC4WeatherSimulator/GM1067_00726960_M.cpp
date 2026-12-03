//@@block 00726960
struct K19 { int k; float a; float b; };
struct Less19 {
    __forceinline bool lt(const K19& x, const K19& y) const {
        if (x.k < y.k) return true;
        if (y.k < x.k) return false;
        if (x.a < y.a) return true;
        if (y.a < x.a) return false;
        return x.b < y.b;
    }
    bool operator()(const K19& x, const K19& y) const;
};
#pragma code_seg(".text$00726960")
const K19& FUN_00726960(const K19& a, const K19& b, const K19& c, Less19 comp)
{
    if (comp.lt(a, b)) {
        if (comp.lt(b, c)) return b;
        else if (comp(a, c)) return c;
        else return a;
    } else if (comp.lt(a, c)) return a;
    else if (comp(b, c)) return c;
    else return b;
}
#pragma code_seg()



