//@@block 005C7D30
#include <set>
#include <string>
struct __declspec(novtable) IStr1287_005C7D30 { virtual void f0() = 0; };
struct Str1287_005C7D30 : IStr1287_005C7D30, std::string {
    int rc;
    Str1287_005C7D30() : rc(0) {}
    __forceinline Str1287_005C7D30(const Str1287_005C7D30& o) : std::string(*(const std::string*)&o, 0, std::string::npos), rc(0) {}
    virtual void f0();
};
bool operator<(const Str1287_005C7D30& a, const Str1287_005C7D30& b);
template class std::set<Str1287_005C7D30>;
// @place 005C7D30 ?_M_clone_node@?$_Rb_tree@UStr1287_005C7D30@@U1@U?$_Identity@UStr1287_005C7D30@@@_STL@@U?$less@UStr1287_005C7D30@@@3@V?$allocator@UStr1287_005C7D30@@@3@@_STL@@IAEPAU?$_Rb_tree_node@UStr1287_005C7D30@@@2@PAU32@@Z
