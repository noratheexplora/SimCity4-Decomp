#include <string>
#include <algorithm>
struct __declspec(novtable) ZIS_00805E40 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_00805E40 : public ZIS_00805E40, public std::string {
public:
    ZRS_00805E40(const ZRS_00805E40 &src);
    ZRS_00805E40 &operator=(const ZRS_00805E40 &src) { std::string::operator=(*static_cast<const std::string *>(&src)); return *this; }
    virtual ~ZRS_00805E40() {}
    unsigned refCount;
};
struct E_00805E40 {
    short a; short key; ZRS_00805E40 s1; ZRS_00805E40 s2;
    E_00805E40(const E_00805E40 &o);
    E_00805E40 &operator=(const E_00805E40 &o) { key = o.key; a = o.a; s1 = o.s1; s2 = o.s2; return *this; }
};
struct Less_00805E40 { bool operator()(const E_00805E40 &x, const E_00805E40 &y) const { return x.key < y.key; } };
template E_00805E40 *std::__unguarded_partition<E_00805E40 *, E_00805E40, Less_00805E40>(E_00805E40 *, E_00805E40 *, E_00805E40, Less_00805E40);
// @place 00805E40 ??$__unguarded_partition@PAUE_00805E40@@U1@ULess_00805E40@@@_STL@@YAPAUE_00805E40@@PAU1@0U1@ULess_00805E40@@@Z
// submitted: p1-a; model opus
// improves: 00805E40
