// flags: o1
// @place 009691BD ?insert_unique@?$_Rb_tree@IU?$pair@$$CBIVcCountedRef@@@_STL@@U?$_Select1st@U?$pair@$$CBIVcCountedRef@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIVcCountedRef@@@_STL@@@2@@_STL@@QAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIVcCountedRef@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIVcCountedRef@@@_STL@@@2@@2@U32@ABU?$pair@$$CBIVcCountedRef@@@2@@Z
#include <map>
// The value of this map: a counted reference, one word long, with its copy constructor at 0x00966956 (names inferred).
class cCountedRef
{
public:
	cCountedRef(const cCountedRef &other);   // 0x00966956
	~cCountedRef();
private:
	void *object;
};
typedef std::map<unsigned int, cCountedRef> tMap;
typedef tMap::value_type tValue;
typedef std::_Rb_tree<unsigned int, tValue, std::_Select1st<tValue>, std::less<unsigned int>, std::allocator<tValue> > tTree;
// insert_unique with a hint, for a map with an unsigned key. The body follows the project's STLport header; the last
// branch reads the key once into a local (the binary keeps it in edi across the call of _M_increment).
template <> tTree::iterator tTree::insert_unique(iterator position, const tValue &v)
{
	if (position._M_node == _M_header._M_data->_M_left)
	{
		if (size() <= 0)
			return insert_unique(v).first;
		if (_M_key_compare(v.first, _S_key(position._M_node)))
			return _M_insert(position._M_node, position._M_node, v);
		else
		{
			bool positionFirst = _M_key_compare(_S_key(position._M_node), v.first);
			if (positionFirst == false)
				return position;
			iterator after = position;
			++after;
			if (after._M_node == _M_header._M_data)
				return _M_insert(0, position._M_node, v, position._M_node);
			if (_M_key_compare(v.first, _S_key(after._M_node)))
			{
				if (_S_right(position._M_node) == 0)
					return _M_insert(0, position._M_node, v, position._M_node);
				else
					return _M_insert(after._M_node, after._M_node, v);
			}
			else
				return insert_unique(v).first;
		}
	}
	else if (position._M_node == _M_header._M_data)
	{
		if (_M_key_compare(_S_key(_M_rightmost()), v.first))
			return _M_insert(0, _M_rightmost(), v, position._M_node);
		else
			return insert_unique(v).first;
	}
	else
	{
		iterator before = position;
		--before;
		unsigned int key = v.first;
		bool valueFirst = _M_key_compare(key, _S_key(position._M_node));
		if (valueFirst && _M_key_compare(_S_key(before._M_node), key))
		{
			if (_S_right(before._M_node) == 0)
				return _M_insert(0, before._M_node, v, before._M_node);
			else
				return _M_insert(position._M_node, position._M_node, v);
		}
		else
		{
			iterator after = position;
			++after;
			bool positionFirst = !valueFirst;
			if (!valueFirst)
				positionFirst = _M_key_compare(_S_key(position._M_node), key);
			if (!valueFirst && positionFirst && (after._M_node == _M_header._M_data || _M_key_compare(key, _S_key(after._M_node))))
			{
				if (_S_right(position._M_node) == 0)
					return _M_insert(0, position._M_node, v, position._M_node);
				else
					return _M_insert(after._M_node, after._M_node, v);
			}
			else
			{
				if (valueFirst == positionFirst)
					return position;
				else
					return insert_unique(v).first;
			}
		}
	}
}
// submitted: noratheexplora; model Claude Opus 5.6
