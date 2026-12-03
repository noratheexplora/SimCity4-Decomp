// flags: o1
// STL instances of the GZCOM class registry: map<clsid, pair<version, library>>
// and set<cGZCOMLibrary>.
#include <map>
#include <set>
#include "gzcom.h"
#include "cGZCOMLibrary.h"

typedef std::pair<uint32_t, cGZCOMLibrary *> tClassObjectData91;
typedef std::pair<const uint32_t, tClassObjectData91> tMapValue91;
typedef std::_Rb_tree<uint32_t, tMapValue91, std::_Select1st<tMapValue91>, std::less<uint32_t>, std::allocator<tMapValue91> > MapTree91;
typedef std::_Rb_tree<cGZCOMLibrary, cGZCOMLibrary, std::_Identity<cGZCOMLibrary>, std::less<cGZCOMLibrary>, std::allocator<cGZCOMLibrary> > SetTree91;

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

#pragma code_seg(".text$0087B91D")
INSERT_UNIQUE_X(MapTree91, std::_Select1st<tMapValue91>)
#pragma code_seg(".text$0087BFD4")
INSERT_UNIQUE_X(SetTree91, std::_Identity<cGZCOMLibrary>)
#pragma code_seg()

template class std::map<uint32_t, tClassObjectData91>;
template class std::set<cGZCOMLibrary>;
// @place 0087B40F ?_M_erase@?$_Rb_tree@VcGZCOMLibrary@@V1@U?$_Identity@VcGZCOMLibrary@@@_STL@@U?$less@VcGZCOMLibrary@@@3@V?$allocator@VcGZCOMLibrary@@@3@@_STL@@AAEXPAU?$_Rb_tree_node@VcGZCOMLibrary@@@2@@Z
// @place 0087B5BE ?clear@?$_Rb_tree@IU?$pair@$$CBIU?$pair@IPAVcGZCOMLibrary@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIU?$pair@IPAVcGZCOMLibrary@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIU?$pair@IPAVcGZCOMLibrary@@@_STL@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0087B5E7 ?clear@?$_Rb_tree@VcGZCOMLibrary@@V1@U?$_Identity@VcGZCOMLibrary@@@_STL@@U?$less@VcGZCOMLibrary@@@3@V?$allocator@VcGZCOMLibrary@@@3@@_STL@@QAEXXZ
// @place 0087B744 ??1?$_Rb_tree@IU?$pair@$$CBIU?$pair@IPAVcGZCOMLibrary@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIU?$pair@IPAVcGZCOMLibrary@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIU?$pair@IPAVcGZCOMLibrary@@@_STL@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0087B75B ??1?$_Rb_tree@VcGZCOMLibrary@@V1@U?$_Identity@VcGZCOMLibrary@@@_STL@@U?$less@VcGZCOMLibrary@@@3@V?$allocator@VcGZCOMLibrary@@@3@@_STL@@QAE@XZ
// @place 0087BEE4 ??0cGZCOMLibrary@@QAE@ABV0@@Z
// @place 0087BF42 ?_M_insert@?$_Rb_tree@VcGZCOMLibrary@@V1@U?$_Identity@VcGZCOMLibrary@@@_STL@@U?$less@VcGZCOMLibrary@@@3@V?$allocator@VcGZCOMLibrary@@@3@@_STL@@AAE?AU?$_Rb_tree_iterator@VcGZCOMLibrary@@U?$_Nonconst_traits@VcGZCOMLibrary@@@_STL@@@2@PAU_Rb_tree_node_base@2@0ABVcGZCOMLibrary@@0@Z
