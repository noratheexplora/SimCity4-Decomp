#include <hash_map>
struct K_58F230 { unsigned long a, b; };
struct H_58F230 { size_t operator()(const K_58F230 &k) const { return k.a ^ k.b; } };
struct E_58F230 { bool operator()(const K_58F230 &x, const K_58F230 &y) const { return x.a == y.a && x.b == y.b; } };
typedef std::hash_map<K_58F230, unsigned long, H_58F230, E_58F230> HM_58F230;
#pragma code_seg(".text$0058F230")
template std::pair<HM_58F230::_Ht::iterator, bool> HM_58F230::_Ht::insert_unique_noresize(const HM_58F230::_Ht::value_type &);
#pragma code_seg()
// @place 0058F230 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBUK_58F230@@K@_STL@@UK_58F230@@UH_58F230@@U?$_Select1st@U?$pair@$$CBUK_58F230@@K@_STL@@@2@UE_58F230@@V?$allocator@U?$pair@$$CBUK_58F230@@K@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBUK_58F230@@K@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUK_58F230@@K@_STL@@@2@UK_58F230@@UH_58F230@@U?$_Select1st@U?$pair@$$CBUK_58F230@@K@_STL@@@2@UE_58F230@@V?$allocator@U?$pair@$$CBUK_58F230@@K@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUK_58F230@@K@2@@Z
