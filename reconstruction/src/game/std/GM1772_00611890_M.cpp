#include <hash_map>
struct V_611890 { int a, b, c, d; };
typedef std::pair<const unsigned long, V_611890> P_611890;
typedef std::hashtable<P_611890, unsigned long, std::hash<unsigned long>, std::_Select1st<P_611890>, std::equal_to<unsigned long>, std::allocator<P_611890> > HT_611890;
#pragma code_seg(".text$00611890")
template HT_611890::iterator HT_611890::insert_equal_noresize(const P_611890 &);
#pragma code_seg()
// @place 00611890 ?insert_equal_noresize@?$hashtable@U?$pair@$$CBKUV_611890@@@_STL@@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKUV_611890@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKUV_611890@@@_STL@@@2@@_STL@@QAE?AU?$_Ht_iterator@U?$pair@$$CBKUV_611890@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBKUV_611890@@@_STL@@@2@KU?$hash@K@2@U?$_Select1st@U?$pair@$$CBKUV_611890@@@_STL@@@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKUV_611890@@@_STL@@@2@@2@ABU?$pair@$$CBKUV_611890@@@2@@Z
