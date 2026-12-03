//@@block 00457250
#include <list>
#include <string>
struct __declspec(novtable) IStr1287_00457250 { virtual void f0() = 0; };
struct Str1287_00457250 : IStr1287_00457250, std::string {
    int rc;
    Str1287_00457250() : rc(0) {}
    __forceinline Str1287_00457250(const Str1287_00457250& o) : std::string(*(const std::string*)&o, 0, std::string::npos), rc(0) {}
    virtual void f0();
};
template class std::list<Str1287_00457250>;
// @place 00457250 ?insert@?$list@UStr1287_00457250@@V?$allocator@UStr1287_00457250@@@_STL@@@_STL@@QAE?AU?$_List_iterator@UStr1287_00457250@@U?$_Nonconst_traits@UStr1287_00457250@@@_STL@@@2@U32@ABUStr1287_00457250@@@Z
