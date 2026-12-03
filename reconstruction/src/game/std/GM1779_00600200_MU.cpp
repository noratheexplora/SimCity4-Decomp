//@@block 00600200
int __cdecl strncasecmp_a044f0_00600200(const char *, const char *, unsigned int);
#include <string>
#include <algorithm>
struct K_600_00600200 { void *vt; std::string s; };
template <class T> inline const T &Min_600_00600200(const T &a, const T &b) { return b < a ? b : a; }
inline bool Less_600_00600200(const K_600_00600200 &a, const K_600_00600200 &b) {
    unsigned n1 = a.s.size();
    unsigned n2 = b.s.size();
    int r = strncasecmp_a044f0_00600200(a.s.c_str(), b.s.c_str(), Min_600_00600200(n1, n2));
    if (r == 0) return n1 < n2;
    return r < 0;
}
struct Cmp_600_00600200 { bool operator()(const K_600_00600200 &a, const K_600_00600200 &b) const; };
struct N_600_00600200 { int c; N_600_00600200 *parent; N_600_00600200 *left; N_600_00600200 *right; K_600_00600200 key; };
struct T_600_00600200 {
    N_600_00600200 *header; unsigned int count; Cmp_600_00600200 comp;
    N_600_00600200 *find(const K_600_00600200 &k);
};
#pragma code_seg(".text$00600200")
N_600_00600200 *T_600_00600200::find(const K_600_00600200 &k)
{
    N_600_00600200 *y = header;
    N_600_00600200 *x = header->parent;
    while (x != 0)
    {
        if (!Less_600_00600200(x->key, k))
            y = x, x = x->left;
        else
            x = x->right;
    }
    if (y == header || comp(k, y->key))
        y = header;
    return y;
}
#pragma code_seg()
