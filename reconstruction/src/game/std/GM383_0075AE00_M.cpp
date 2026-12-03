// @place 0075AE00 ??4?$list@US383i_0075AE00@@V?$allocator@US383i_0075AE00@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
#include <list>
struct Sub383i_0075AE00 { int d[3]; void Asg_00758e20(const Sub383i_0075AE00 *o); };
struct S383i_0075AE00 {
    int a; Sub383i_0075AE00 b;
    S383i_0075AE00 &operator=(const S383i_0075AE00 &o) { a = o.a; b.Asg_00758e20(&o.b); return *this; }
    bool operator==(const S383i_0075AE00 &) const;
    bool operator<(const S383i_0075AE00 &) const;
};
template class std::list<S383i_0075AE00>;

