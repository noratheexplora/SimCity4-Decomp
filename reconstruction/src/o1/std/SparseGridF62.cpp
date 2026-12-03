// flags: o1
// Sparse 2D grid (names inferred): a map keyed by row holding {row, map keyed by column holding {column, value}},
// with bounds. K = 1, 2 are two translation-unit copies of the V3F62 grid, K = 3 the grid of S2F62 records (one string
// each). The grid's insert_unique is written out because the original passes __x (not __y) in its begin() branch.
#include <string>
#include <map>
#include <utility>

typedef unsigned int u32;
template <int K> struct LF62 { bool operator()(const int &a, const int &b) const { return a < b; } };
struct V3F62 { u32 a, b, c; };
struct CellF62 { int first; V3F62 second; CellF62(int k, const V3F62 &v) : first(k), second(v) {} CellF62() {} };

struct StrF62
{
	unsigned char data[0x14];
	StrF62();   // 0x00578390
	StrF62(const StrF62 &src, u32 pos = 0, u32 count = (u32)-1);   // 0x00408BE0
	StrF62 &operator=(const StrF62 &src);   // 0x00424380
	~StrF62();   // 0x00414250
};
struct S2F62 { u32 a, b, c; StrF62 s; u32 d0, d1, d2, d3, d4, d5; };
struct CellSF62 { int first; S2F62 second; CellSF62(int k, S2F62 v) : first(k), second(v) {} CellSF62() {} };

template <int K, class C, class V> class cGridF62
{
public:
	typedef std::map<int, C, LF62<K> > Row;
	struct RowEntry { int first; Row second; RowEntry(int k) : first(k) {} RowEntry() {} };
	typedef std::map<int, RowEntry, LF62<K> > GridMap;
	bool Set(const int a, const int b, const V *value, V *old)
	{
		if (b < m_minB || a < m_minA || b > m_maxB || a > m_maxA)
			return false;
		typename GridMap::iterator it = m_rows.find(b);
		if (it != m_rows.end())
		{
			Row &row = it->second.second;
			typename Row::iterator c = row.find(a);
			if (c != row.end())
			{
				if (old)
					*old = c->second.second;
				c->second.second = *value;
			}
			else
			{
				typename Row::value_type entry(a, C(a, *value));
				row.insert(entry);
				m_count++;
			}
		}
		else
		{
			typename GridMap::value_type rowEntry(b, RowEntry(b));
			it = m_rows.insert(rowEntry).first;
			typename Row::value_type entry(a, C(a, *value));
			it->second.second.insert(entry);
			m_count++;
		}
		return true;
	}
	GridMap m_rows;
	int m_count;
	int m_minB, m_maxB, m_minA, m_maxA;
};

#define GRID_TREE(K, C, V) std::_Rb_tree<int, std::pair<const int, cGridF62<K, C, V>::RowEntry>, std::_Select1st<std::pair<const int, cGridF62<K, C, V>::RowEntry> >, LF62<K>, std::allocator<std::pair<const int, cGridF62<K, C, V>::RowEntry> > >
typedef GRID_TREE(1, CellF62, V3F62) OuterTree1;
typedef GRID_TREE(2, CellF62, V3F62) OuterTree2;
typedef GRID_TREE(3, CellSF62, S2F62) OuterTree3;
typedef std::_Rb_tree<int, std::pair<const int, CellSF62>, std::_Select1st<std::pair<const int, CellSF62> >, LF62<3>, std::allocator<std::pair<const int, CellSF62> > > RowTree3;
#define INSERT_UNIQUE_X(TREE) \
template<> std::pair<TREE::iterator, bool> TREE::insert_unique(const TREE::value_type &v) \
{ \
	_Link_type y = this->_M_header._M_data; \
	_Link_type x = _M_root(); \
	bool comp = true; \
	while (x != 0) \
	{ \
		y = x; \
		comp = _M_key_compare(std::_Select1st<value_type>()(v), _S_key(x)); \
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
	if (_M_key_compare(_S_key(j._M_node), std::_Select1st<value_type>()(v))) \
		return std::pair<iterator, bool>(_M_insert(x, y, v), true); \
	return std::pair<iterator, bool>(j, false); \
}
#pragma code_seg(".text$009578D2")
INSERT_UNIQUE_X(OuterTree1)
#pragma code_seg(".text$00957956")
INSERT_UNIQUE_X(OuterTree2)
#pragma code_seg(".text$009579DA")
INSERT_UNIQUE_X(RowTree3)
#pragma code_seg(".text$0095A003")
INSERT_UNIQUE_X(OuterTree3)
#pragma code_seg()

template class cGridF62<1, CellF62, V3F62>;
template class cGridF62<2, CellF62, V3F62>;
template class cGridF62<3, CellSF62, S2F62>;
template class std::map<int, CellF62, LF62<1> >;
template class std::map<int, CellF62, LF62<2> >;
template class std::map<int, CellSF62, LF62<3> >;
template class std::map<int, cGridF62<1, CellF62, V3F62>::RowEntry, LF62<1> >;
template class std::map<int, cGridF62<2, CellF62, V3F62>::RowEntry, LF62<2> >;
template class std::map<int, cGridF62<3, CellSF62, S2F62>::RowEntry, LF62<3> >;
// @place 009540F9 ??0RowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@QAE@ABU01@@Z
// @place 009541D8 ??0?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@QAE@ABU01@@Z
// @place 00954133 ?_M_erase@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@U?$LF62@$00@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@@Z
// @place 0095524F ?clear@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@U?$LF62@$00@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@@_STL@@QAEXXZ
// @place 00956136 ??1?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@U?$LF62@$00@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0095619A ?_M_create_node@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@U?$LF62@$00@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@ABU?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@2@@Z
// @place 009562CC ?_M_insert@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@U?$LF62@$00@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBHURowEntry@?$cGridF62@$00UCellF62@@UV3F62@@@@@2@0@Z
// @place 009583C5 ?Set@?$cGridF62@$00UCellF62@@UV3F62@@@@QAE_NHHPBUV3F62@@PAU2@@Z
// @place 00954116 ??0RowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@QAE@ABU01@@Z
// @place 009541F5 ??0?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@QAE@ABU01@@Z
// @place 0095416A ?_M_erase@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@U?$LF62@$01@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@@Z
// @place 00955278 ?clear@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@U?$LF62@$01@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0095614D ??1?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@U?$LF62@$01@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@@_STL@@QAE@XZ
// @place 009561BB ?_M_create_node@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@U?$LF62@$01@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@ABU?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@2@@Z
// @place 00956354 ?_M_insert@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@U?$LF62@$01@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBHURowEntry@?$cGridF62@$01UCellF62@@UV3F62@@@@@2@0@Z
// @place 009584E0 ?Set@?$cGridF62@$01UCellF62@@UV3F62@@@@QAE_NHHPBUV3F62@@PAU2@@Z
// @place 00959F20 ??0RowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@QAE@ABU01@@Z
// @place 00959F3D ??0?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@QAE@ABU01@@Z
// @place 00958679 ?_M_erase@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@@Z
// @place 009599A9 ?clear@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@@_STL@@QAEXXZ
// @place 00959F09 ??1?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@@_STL@@QAE@XZ
// @place 00959F5A ?_M_create_node@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@ABU?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@2@@Z
// @place 00959F7B ?_M_insert@?$_Rb_tree@HU?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@U?$_Select1st@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@2@0@Z
// @place 0095A0F3 ?Set@?$cGridF62@$02UCellSF62@@US2F62@@@@QAE_NHHPBUS2F62@@PAU2@@Z
// @place 00957A7C ??_G?$pair@$$CBHURowEntry@?$cGridF62@$02UCellSF62@@US2F62@@@@@_STL@@QAEPAXI@Z
// @place 00955209 ??0CellSF62@@QAE@ABU0@@Z
// @place 009551E4 ??0CellSF62@@QAE@HUS2F62@@@Z
// @place 009552A1 ??0?$pair@$$CBHUCellSF62@@@_STL@@QAE@ABU01@@Z
// @place 00956164 ??0?$pair@$$CBHUCellSF62@@@_STL@@QAE@ABHABUCellSF62@@@Z
// @place 009541A1 ?_M_erase@?$_Rb_tree@HU?$pair@$$CBHUCellSF62@@@_STL@@U?$_Select1st@U?$pair@$$CBHUCellSF62@@@_STL@@@2@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHUCellSF62@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBHUCellSF62@@@_STL@@@2@@Z
// @place 00955226 ?clear@?$_Rb_tree@HU?$pair@$$CBHUCellSF62@@@_STL@@U?$_Select1st@U?$pair@$$CBHUCellSF62@@@_STL@@@2@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHUCellSF62@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0095611F ??1?$_Rb_tree@HU?$pair@$$CBHUCellSF62@@@_STL@@U?$_Select1st@U?$pair@$$CBHUCellSF62@@@_STL@@@2@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHUCellSF62@@@_STL@@@2@@_STL@@QAE@XZ
// @place 009562AB ?_M_create_node@?$_Rb_tree@HU?$pair@$$CBHUCellSF62@@@_STL@@U?$_Select1st@U?$pair@$$CBHUCellSF62@@@_STL@@@2@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHUCellSF62@@@_STL@@@2@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBHUCellSF62@@@_STL@@@2@ABU?$pair@$$CBHUCellSF62@@@2@@Z
// @place 009563DC ?_M_insert@?$_Rb_tree@HU?$pair@$$CBHUCellSF62@@@_STL@@U?$_Select1st@U?$pair@$$CBHUCellSF62@@@_STL@@@2@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHUCellSF62@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBHUCellSF62@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHUCellSF62@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBHUCellSF62@@@2@0@Z
// @place 00956181 ??0?$map@HUCellSF62@@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHUCellSF62@@@_STL@@@_STL@@@_STL@@QAE@XZ
// @place 00955191 ??0S2F62@@QAE@ABU0@@Z
// @place 0095621A ??4S2F62@@QAEAAU0@ABU0@@Z
// @place 009585FB ??0?$_Rb_tree@HU?$pair@$$CBHUCellSF62@@@_STL@@U?$_Select1st@U?$pair@$$CBHUCellSF62@@@_STL@@@2@U?$LF62@$02@@V?$allocator@U?$pair@$$CBHUCellSF62@@@_STL@@@2@@_STL@@QAE@ABV01@@Z
