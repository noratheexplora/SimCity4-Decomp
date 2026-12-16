#include <map>
// STLport map<K, V, L>::operator[]. V() leaves the key copy inside the mapped value uninitialised:
// value_type(k, V()) copies it from the temporary (the reload of the key slot in the original).
struct K412h {
    int a, b;
    K412h(const K412h &o) : a(o.a), b(o.b) {}
    K412h() {}
};
struct V412h {
    K412h k;
    int n;
    V412h() : n(0) {}
};
struct L412h {
    bool operator()(const K412h &x, const K412h &y) const
    {
        if (x.a == y.a)
            return x.b < y.b;
        return x.a < y.a;
    }
};
template V412h &std::map<K412h, V412h, L412h>::operator[](const K412h &);
// @place 0072F7D0 ??A?$map@UK412h@@UV412h@@UL412h@@V?$allocator@U?$pair@$$CBUK412h@@UV412h@@@_STL@@@_STL@@@_STL@@QAEAAUV412h@@ABUK412h@@@Z
// submitted: ploppable-llama; model claude-opus-5-5
