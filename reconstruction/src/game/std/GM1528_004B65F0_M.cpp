//@@block 004B65F0
#include <list>
#include <string>
struct Tr_4B65F0 : std::char_traits<char> {};
typedef std::basic_string<char, Tr_4B65F0> S_4B65F0;
struct __declspec(novtable) IStr_4B65F0 { virtual void f0() = 0; };
struct Str_4B65F0 : public IStr_4B65F0, public S_4B65F0 {
    long z;
    Str_4B65F0(const Str_4B65F0& o) : S_4B65F0(*(const S_4B65F0*)&o, 0, S_4B65F0::npos) { z = 0; }
    virtual void f0();
};
struct E_4B65F0 { int a, b, c, d; char ch; Str_4B65F0 str; };
typedef std::list<E_4B65F0> L_4B65F0;
template void L_4B65F0::_M_insert_dispatch(L_4B65F0::iterator, L_4B65F0::const_iterator, L_4B65F0::const_iterator, const std::__false_type &);
// @place 004B65F0 ??$_M_insert_dispatch@U?$_List_iterator@UE_4B65F0@@U?$_Const_traits@UE_4B65F0@@@_STL@@@_STL@@@?$list@UE_4B65F0@@V?$allocator@UE_4B65F0@@@_STL@@@_STL@@QAEXU?$_List_iterator@UE_4B65F0@@U?$_Nonconst_traits@UE_4B65F0@@@_STL@@@1@U?$_List_iterator@UE_4B65F0@@U?$_Const_traits@UE_4B65F0@@@_STL@@@1@1ABU__false_type@1@@Z



