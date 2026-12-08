//@@block 0070B130
#include <list>
#include <vector>
struct Set_B130 {
    void* h; int count; int cmp;
    Set_B130(const Set_B130& o);
    Set_B130 &operator=(const Set_B130& o);
};
struct E_B130 {
    char c;
    Set_B130 s;
    std::vector<unsigned long> v;
    int d0, d1, d2, d3, d4, d5;
};
typedef std::list<E_B130> L_B130;
template L_B130 &L_B130::operator=(const L_B130 &);
// @place 0070B130 ??4?$list@UE_B130@@V?$allocator@UE_B130@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z



