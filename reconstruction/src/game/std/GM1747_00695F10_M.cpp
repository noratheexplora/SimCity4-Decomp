#include <map>
struct K_G695 {
    int a; unsigned char b;
    bool operator<(const K_G695 &o) const { return a < o.a || (!(o.a < a) && b < o.b); }

};
template class std::map<K_G695, int>;
// @place 00695F10 ?_M_find@?$_Rb_tree@UK_G695@@U?$pair@$$CBUK_G695@@H@_STL@@U?$_Select1st@U?$pair@$$CBUK_G695@@H@_STL@@@3@U?$less@UK_G695@@@3@V?$allocator@U?$pair@$$CBUK_G695@@H@_STL@@@3@@_STL@@ABEPAU?$_Rb_tree_node@U?$pair@$$CBUK_G695@@H@_STL@@@2@ABUK_G695@@@Z
