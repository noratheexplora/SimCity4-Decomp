// flags: o1
// f190: dropped the bkey local (use v.first: the original reloads [edi] later, no spill) -> 311 B vs 319; only diff left is ebx/edi swap (orig this=ebx, v=edi only in the begin block, other blocks read [ebp+0x10]) and push edi placement. Variants tried: vv alias in begin block, pv pointer at top, forceinline begin helper (worse). Same template covers 0x92A337 (map<u32,u32>), 0x9382B5, 0x9691BD, 0x981404, 0x97B6B9.
// NEAR MISS (insert_unique(position, v) of map<u32,S<2>,L<4>>, 0x009495CE, 319 bytes): this version is 315 bytes;
// register choice differs (this in edi / v in ebx, original ebx / edi), the key is spilled to the v slot and the
// original shares one return-position block between the begin and the final test.
// insert_unique(position, value) of _Rb_tree<u32, pair<const u32, S<2>>, L<4>> (map<u32, S<2>, L<4>>,
// as in STLInstances5.cpp); the original's STLport 4.6.2 is written out (the later version
// has the begin()/end() special cases with the extra _M_insert argument).
#include <string>
#define protected public
#define private public
#include <map>
#undef protected
#undef private
#include <utility>

typedef unsigned int u32;
template <int K> struct L { bool operator()(u32 a, u32 b) const { return a < b; } };
template <int N> struct S { u32 d[N]; };
template <int N> inline bool operator==(const S<N> &a, const S<N> &b) { return a.d[0] == b.d[0]; }
template <int N> inline bool operator<(const S<N> &a, const S<N> &b) { return a.d[0] < b.d[0]; }

typedef std::map<u32, S<2>, L<4> > cMap;
typedef cMap::_Rep_type cRep;

struct cMapTree : public cRep
{
	iterator InsertHint(iterator position, const value_type &v);   // 0x009495CE
};

#pragma code_seg(".text$009495CE")
cMapTree::iterator cMapTree::InsertHint(iterator position, const value_type &v)
{
	if (position._M_node == _M_leftmost())
	{
		if (size() > 0)
		{
			if (_M_key_compare(v.first, _S_key(position._M_node)))
				return _M_insert(position._M_node, position._M_node, v, 0);
			if (!_M_key_compare(_S_key(position._M_node), v.first))
				return position;
			iterator after = position;
			++after;
			if (after._M_node == _M_header._M_data)
				return _M_insert(0, position._M_node, v, position._M_node);
			else if (_M_key_compare(v.first, _S_key(after._M_node)))
			{
				if (_S_right(position._M_node) == 0)
					return _M_insert(0, position._M_node, v, position._M_node);
				else
					return _M_insert(after._M_node, after._M_node, v, 0);
			}
		}
		return insert_unique(v).first;
	}
	else if (position._M_node == _M_header._M_data)
	{
		if (_M_key_compare(_S_key(_M_rightmost()), v.first))
			return _M_insert(0, _M_rightmost(), v, position._M_node);
		goto fb;
	}
	else
	{
		iterator before = position;
		--before;
		u32 key = v.first;
		bool compPosV = _M_key_compare(key, _S_key(position._M_node));
		if (compPosV && _M_key_compare(_S_key(before._M_node), key))
		{
			if (_S_right(before._M_node) == 0)
				return _M_insert(0, before._M_node, v, before._M_node);
			else
				return _M_insert(position._M_node, position._M_node, v, 0);
		}
		else
		{
			iterator after = position;
			++after;
			bool compVPos = !compPosV;
			if (!compPosV)
				compVPos = _M_key_compare(_S_key(position._M_node), key);
			if (compVPos && (after._M_node == _M_header._M_data || _M_key_compare(key, _S_key(after._M_node))))
			{
				if (_S_right(position._M_node) == 0)
					return _M_insert(0, position._M_node, v, position._M_node);
				else
					return _M_insert(after._M_node, after._M_node, v, 0);
			}
			else if (compPosV == compVPos)
				return position;
			else
				goto fb;
		}
	}
fb:
	return insert_unique(v).first;
}
#pragma code_seg()
