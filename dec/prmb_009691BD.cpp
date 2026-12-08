// flags: o1
// insert_unique(position, value) of the map<uint32_t, ref> behind the sound
// finder table (cRegFinderP's map, see RegFinderP.cpp): the position-hint
// insert, called through the 0x0096964F wrapper from Index (0x0096982E).
// Written out because the original's STLport differs from the VM's in the
// begin() case. The element type is a stand-in (a reference-counted pointer).
typedef unsigned int u32;
#define protected public
#define private public
#include <map>
#include <utility>
#undef protected
#undef private

struct f179Ref
{
	void *p;
	f179Ref() : p(0) {}
	f179Ref(const f179Ref &o) : p(o.p)
	{
		if (p)
			(*(void (**)(void *))(*(char **)p + 4))(p);
	}
	~f179Ref()
	{
		if (p)
			(*(void (**)(void *))(*(char **)p + 8))(p);
	}
};

typedef std::map<u32, f179Ref> f179Map;
typedef f179Map::_Rep_type f179Rep;

template class std::map<u32, f179Ref>;

struct f179Tree : public f179Rep
{
	std::pair<iterator, bool> InsertU(const value_type &v);   // 0x0096A233
	iterator InsertHint(iterator position, const value_type &v);   // 0x009691BD
};

#pragma code_seg(".text$009691BD")
f179Tree::iterator f179Tree::InsertHint(iterator position, const value_type &v)
{
    if (position._M_node == _M_leftmost())
    {
        if (size() > 0)
        {
            if (_M_key_compare(std::_Select1st<value_type>()(v), _S_key(position._M_node)))
            {
                return _M_insert(position._M_node, position._M_node, v, 0);
            }
            bool compPosV = _M_key_compare(_S_key(position._M_node), std::_Select1st<value_type>()(v));
            if (compPosV == false)
            {
                return position;
            }
            iterator after = position;
            ++after;
            if (after._M_node == this->_M_header._M_data)
            {
                return _M_insert(0, position._M_node, v, position._M_node);
            }
            if (_M_key_compare(std::_Select1st<value_type>()(v), _S_key(after._M_node)))
            {
                f179Tree::iterator r_11;
                if (_S_right(position._M_node) == 0)
                {
                    r_11 = _M_insert(0, position._M_node, v, position._M_node);
                }
                else
                {
                    r_11 = _M_insert(after._M_node, after._M_node, v, 0);
                }
                return r_11;
            }
        }
        return InsertU(v).first;
    }
    else
    {
        if (position._M_node == this->_M_header._M_data)
        {
            if (_M_key_compare(_S_key(_M_rightmost()), std::_Select1st<value_type>()(v)))
            {
                return _M_insert(0, _M_rightmost(), v, position._M_node);
            }
            return InsertU(v).first;
        }
        else
        {
            iterator before = position;
            --before;
            bool compVPos = _M_key_compare(std::_Select1st<value_type>()(v), _S_key(position._M_node));
            if (compVPos && _M_key_compare(_S_key(before._M_node), std::_Select1st<value_type>()(v)))
            {
                if (_S_right(before._M_node) == 0)
                {
                    return _M_insert(0, before._M_node, v, before._M_node);
                }
                return _M_insert(position._M_node, position._M_node, v, 0);
            }
            iterator after = position;
            ++after;
            bool compPosV;
            compPosV = !compVPos;
            if (compPosV)
            {
                compPosV = _M_key_compare(_S_key(position._M_node), std::_Select1st<value_type>()(v));
            }
            if (compPosV && (after._M_node == this->_M_header._M_data ||
			_M_key_compare(std::_Select1st<value_type>()(v), _S_key(after._M_node))))
            {
                if (_S_right(position._M_node) == 0)
                {
                    return _M_insert(0, position._M_node, v, position._M_node);
                }
                return _M_insert(after._M_node, after._M_node, v, 0);
            }
            if (compVPos == compPosV)
            {
                return position;
            }
            return InsertU(v).first;
        }
    }
}
#pragma code_seg()
