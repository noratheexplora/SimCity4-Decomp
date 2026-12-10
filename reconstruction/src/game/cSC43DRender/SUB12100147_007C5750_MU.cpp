inline void *operator new(unsigned, void *p) { return p; }
struct W_7C5750_007C5750 { int x; W_7C5750_007C5750() {} W_7C5750_007C5750(const W_7C5750_007C5750 &o) : x(o.x) {} };
struct S_7C5750_007C5750 { int a,b,c; S_7C5750_007C5750() {} S_7C5750_007C5750(const S_7C5750_007C5750 &o) : a(o.a),b(o.b),c(o.c) {} };
struct E_7C5750_007C5750 {
    int id; char f0, f1; int q[4]; int x,y,z; S_7C5750_007C5750 s;
};
template <class T> inline void Construct_7C5750_007C5750(T *p, const T &v) { new (p) T(v); }
#pragma code_seg(".text$007C5750")
E_7C5750_007C5750 *UCopy_007C5750_007C5750(E_7C5750_007C5750 *first, E_7C5750_007C5750 *last, E_7C5750_007C5750 *out)
{
    E_7C5750_007C5750 *cur = out;
    for (; first != last; ++first, ++cur)
        Construct_7C5750_007C5750(cur, *first);
    return cur;
}
#pragma code_seg()
// submitted: d1-b; model claude-fable-5-2
