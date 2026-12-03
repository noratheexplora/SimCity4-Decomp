// flags: o1
// Template sweep for 0x929600-0x92FFFF.
#include <string>
#include <map>
#include <set>
#include <vector>
#include <list>
#include <deque>
#include <hash_map>
#include <hash_set>
#include <utility>

typedef unsigned int u32;
struct VarF83 { VarF83(); VarF83(const VarF83 &); virtual ~VarF83(); unsigned char d[0x10]; };
struct RefF83 { bool operator==(const RefF83 &o) const { return p == o.p; } bool operator<(const RefF83 &o) const { return p < o.p; } RefF83(); RefF83(const RefF83 &); RefF83 &operator=(const RefF83 &); ~RefF83(); void *p; };
typedef std::_Rb_tree<u32, std::pair<const u32, VarF83>, std::_Select1st<std::pair<const u32, VarF83> >, std::less<u32>, std::allocator<std::pair<const u32, VarF83> > > TreeA;
typedef std::_Rb_tree<RefF83, RefF83, std::_Identity<RefF83>, std::less<RefF83>, std::allocator<RefF83> > TreeB;

#define INSERT_UNIQUE_X(TREE, KOV) \
template<> std::pair<TREE::iterator, bool> TREE::insert_unique(const TREE::value_type &v) \
{ \
	_Link_type y = this->_M_header._M_data; \
	_Link_type x = _M_root(); \
	bool comp = true; \
	while (x != 0) \
	{ \
		y = x; \
		comp = _M_key_compare(KOV()(v), _S_key(x)); \
		x = comp ? _S_left(x) : _S_right(x); \
	} \
	iterator j = iterator(y); \
	if (comp) \
	{ \
		if (j == begin()) \
			return std::pair<iterator, bool>(_M_insert(x, y, v), true); \
		else \
			--j; \
	} \
	if (_M_key_compare(_S_key(j._M_node), KOV()(v))) \
		return std::pair<iterator, bool>(_M_insert(x, y, v), true); \
	return std::pair<iterator, bool>(j, false); \
}
#pragma code_seg(".text$0092A006")
INSERT_UNIQUE_X(TreeA, std::_Select1st<TreeA::value_type>)
#pragma code_seg(".text$0092A476")
INSERT_UNIQUE_X(TreeB, std::_Identity<TreeB::value_type>)
#pragma code_seg()

template class std::map<u32, VarF83>;
template class std::set<RefF83>;
template class std::multimap<u32, VarF83>;
template class std::list<RefF83>;
template class std::vector<RefF83>;
template class std::vector<VarF83>;
template class std::map<u32, std::map<u32, VarF83> >;
template class std::map<u32, std::vector<u32> >;
template class std::map<u32, std::list<u32> >;
template class std::map<u32, std::list<void *> >;
template class std::map<u32, std::set<u32> >;


// @place 009298F4 ??0?$pair@$$CBIUVarF83@@@_STL@@QAE@ABIABUVarF83@@@Z
// @place 0092ACCA ??0?$pair@$$CBIUVarF83@@@_STL@@QAE@ABIABUVarF83@@@Z
// @place 0092A5D1 ??_GRefF83@@QAEPAXI@Z
// @place 0092A704 ??_GRefF83@@QAEPAXI@Z
// @place 0092AFD5 ??_GRefF83@@QAEPAXI@Z
// @place 0092B4D2 ??_GRefF83@@QAEPAXI@Z
// @place 00929911 ??_G?$pair@$$CBIUVarF83@@@_STL@@QAEPAXI@Z
// @place 0092ABCC ??_G?$pair@$$CBIUVarF83@@@_STL@@QAEPAXI@Z
// @place 00929DF8 ?_M_create_node@?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@IAEPAU?$_Rb_tree_node@URefF83@@@2@ABURefF83@@@Z
// @place 00929930 ??0?$pair@$$CBIUVarF83@@@_STL@@QAE@ABU01@@Z
// @place 0092ACAD ??0?$pair@$$CBIUVarF83@@@_STL@@QAE@ABU01@@Z
// @place 00929F7E ?_M_insert@?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@AAE?AU?$_Rb_tree_iterator@URefF83@@U?$_Nonconst_traits@URefF83@@@_STL@@@2@PAU_Rb_tree_node_base@2@0ABURefF83@@0@Z
// @place 0092A08A ?_M_insert@?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@AAE?AU?$_Rb_tree_iterator@URefF83@@U?$_Nonconst_traits@URefF83@@@_STL@@@2@PAU_Rb_tree_node_base@2@0ABURefF83@@0@Z
// @place 0092AEEC ?_M_insert@?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@AAE?AU?$_Rb_tree_iterator@URefF83@@U?$_Nonconst_traits@URefF83@@@_STL@@@2@PAU_Rb_tree_node_base@2@0ABURefF83@@0@Z
// @place 0092A278 ??1?$_List_base@PAXV?$allocator@PAX@_STL@@@_STL@@QAE@XZ
// @place 0092A28F ??1?$_List_base@PAXV?$allocator@PAX@_STL@@@_STL@@QAE@XZ
// @place 0092ADC9 ??1?$_List_base@PAXV?$allocator@PAX@_STL@@@_STL@@QAE@XZ
// @place 0092E103 ??1?$_List_base@PAXV?$allocator@PAX@_STL@@@_STL@@QAE@XZ
// @place 00929F15 ?clear@?$_Rb_tree@IU?$pair@$$CBIUVarF83@@@_STL@@U?$_Select1st@U?$pair@$$CBIUVarF83@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@2@@_STL@@QAEXXZ
// @place 00929F3E ?clear@?$_Rb_tree@IU?$pair@$$CBIUVarF83@@@_STL@@U?$_Select1st@U?$pair@$$CBIUVarF83@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0092ACE7 ?clear@?$_Rb_tree@IU?$pair@$$CBIUVarF83@@@_STL@@U?$_Select1st@U?$pair@$$CBIUVarF83@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0092DC58 ?clear@?$_Rb_tree@IU?$pair@$$CBIUVarF83@@@_STL@@U?$_Select1st@U?$pair@$$CBIUVarF83@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@2@@_STL@@QAEXXZ
// @place 00929F15 ?clear@?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@QAEXXZ
// @place 00929F3E ?clear@?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@QAEXXZ
// @place 0092ACE7 ?clear@?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@QAEXXZ
// @place 0092DC58 ?clear@?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@QAEXXZ
// @place 0092A278 ??1?$_List_base@URefF83@@V?$allocator@URefF83@@@_STL@@@_STL@@QAE@XZ
// @place 0092A28F ??1?$_List_base@URefF83@@V?$allocator@URefF83@@@_STL@@@_STL@@QAE@XZ
// @place 0092ADC9 ??1?$_List_base@URefF83@@V?$allocator@URefF83@@@_STL@@@_STL@@QAE@XZ
// @place 0092E103 ??1?$_List_base@URefF83@@V?$allocator@URefF83@@@_STL@@@_STL@@QAE@XZ
// @place 0092A28F ??1?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$less@I@2@V?$allocator@I@2@@_STL@@QAE@XZ
// @place 0092ADC9 ??1?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$less@I@2@V?$allocator@I@2@@_STL@@QAE@XZ
// @place 0092E103 ??1?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$less@I@2@V?$allocator@I@2@@_STL@@QAE@XZ
// @place 00929F7E ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIUVarF83@@@_STL@@U?$_Select1st@U?$pair@$$CBIUVarF83@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIUVarF83@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUVarF83@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIUVarF83@@@2@0@Z
// @place 0092A08A ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIUVarF83@@@_STL@@U?$_Select1st@U?$pair@$$CBIUVarF83@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIUVarF83@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUVarF83@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIUVarF83@@@2@0@Z
// @place 0092AEEC ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIUVarF83@@@_STL@@U?$_Select1st@U?$pair@$$CBIUVarF83@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIUVarF83@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUVarF83@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIUVarF83@@@2@0@Z
// @place 0092A278 ??1?$_Rb_tree@IU?$pair@$$CBIUVarF83@@@_STL@@U?$_Select1st@U?$pair@$$CBIUVarF83@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0092A28F ??1?$_Rb_tree@IU?$pair@$$CBIUVarF83@@@_STL@@U?$_Select1st@U?$pair@$$CBIUVarF83@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0092ADC9 ??1?$_Rb_tree@IU?$pair@$$CBIUVarF83@@@_STL@@U?$_Select1st@U?$pair@$$CBIUVarF83@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0092E103 ??1?$_Rb_tree@IU?$pair@$$CBIUVarF83@@@_STL@@U?$_Select1st@U?$pair@$$CBIUVarF83@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0092A278 ??1?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@QAE@XZ
// @place 0092A28F ??1?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@QAE@XZ
// @place 0092ADC9 ??1?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@QAE@XZ
// @place 0092E103 ??1?$_Rb_tree@URefF83@@U1@U?$_Identity@URefF83@@@_STL@@U?$less@URefF83@@@3@V?$allocator@URefF83@@@3@@_STL@@QAE@XZ
// @place 00929930 ??0?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@QAE@ABU01@@Z
// @place 0092ACAD ??0?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@QAE@ABU01@@Z
// @place 009298F4 ??0?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@QAE@ABIABV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@1@@Z
// @place 0092ACCA ??0?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@QAE@ABIABV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@1@@Z
// @place 009298F4 ??0?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@QAE@ABIABV?$list@IV?$allocator@I@_STL@@@1@@Z
// @place 0092ACCA ??0?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@QAE@ABIABV?$list@IV?$allocator@I@_STL@@@1@@Z
// @place 0092A08A ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@2@0@Z
// @place 0092AEEC ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@2@0@Z
// @place 00929930 ??0?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@QAE@ABU01@@Z
// @place 0092ACAD ??0?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@QAE@ABU01@@Z
// @place 00929930 ??0?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@QAE@ABU01@@Z
// @place 0092ACAD ??0?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@QAE@ABU01@@Z
// @place 00929930 ??0?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@QAE@ABU01@@Z
// @place 0092ACAD ??0?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@QAE@ABU01@@Z
// @place 0092AC39 ?erase@?$_Rb_tree@IU?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@QAEXU?$_Rb_tree_iterator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@2@@Z
// @place 0092AC39 ?erase@?$_Rb_tree@IU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@QAEXU?$_Rb_tree_iterator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@2@@Z
// @place 0092AC39 ?erase@?$_Rb_tree@IU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@_STL@@QAEXU?$_Rb_tree_iterator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@2@@Z
// @place 009298F4 ??0?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@QAE@ABIABV?$list@PAXV?$allocator@PAX@_STL@@@1@@Z
// @place 0092ACCA ??0?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@QAE@ABIABV?$list@PAXV?$allocator@PAX@_STL@@@1@@Z
// @place 009298F4 ??0?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@QAE@ABIABV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@1@@Z
// @place 0092ACCA ??0?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@QAE@ABIABV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@1@@Z
// @place 0092AC76 ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@Z
// @place 0092DA2D ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@Z
// @place 0092AC76 ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@Z
// @place 0092DA2D ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@Z
// @place 0092DA2D ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@@Z
// @place 0092AC76 ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@Z
// @place 0092DA2D ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@Z
// @place 00929F7E ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@2@0@Z
// @place 0092A08A ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@2@0@Z
// @place 0092AEEC ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@2@0@Z
// @place 0092ACE7 ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0092DC58 ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0092ACE7 ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0092DC58 ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0092DC58 ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0092ACE7 ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0092DC58 ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0092DA2D ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@@Z
// @place 00929F7E ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@2@0@Z
// @place 0092A08A ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@2@0@Z
// @place 0092AEEC ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@2@0@Z
// @place 00929F7E ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@2@0@Z
// @place 0092A08A ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@2@0@Z
// @place 0092AEEC ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@2@0@Z
// @place 00929F7E ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@2@0@Z
// @place 0092A08A ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@2@0@Z
// @place 0092AEEC ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@2@0@Z
// @place 0092DC58 ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0092ADC9 ??1?$_Rb_tree@IU?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0092E103 ??1?$_Rb_tree@IU?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$vector@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0092ADC9 ??1?$_Rb_tree@IU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0092E103 ??1?$_Rb_tree@IU?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@IV?$allocator@I@_STL@@@_STL@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0092E103 ??1?$_Rb_tree@IU?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$list@PAXV?$allocator@PAX@_STL@@@_STL@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0092ADC9 ??1?$_Rb_tree@IU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0092E103 ??1?$_Rb_tree@IU?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0092E103 ??1?$_Rb_tree@IU?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$map@IUVarF83@@U?$less@I@_STL@@V?$allocator@U?$pair@$$CBIUVarF83@@@_STL@@@3@@_STL@@@_STL@@@2@@_STL@@QAE@XZ
