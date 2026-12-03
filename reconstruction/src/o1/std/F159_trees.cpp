// flags: o1
// Two string-keyed maps of the language utility class (value types of 0x24
// and 0xC bytes): _M_insert (STLport's, with node creation through the
// out-of-line creators 0x894EEA / 0x894F0B) and insert_unique.
#include <string.h>
#include <string>
#include "cIGZString.h"
#define protected public
#define private public
#include <map>
#undef protected
#undef private
#include "cRZString.h"

template<int N> struct LRH { bool operator()(const cRZString &a, const cRZString &b) const; };   // 0x4B5E10
struct sValB { char d[0x24]; };
struct sValD { char d[0xC]; };
typedef std::map<cRZString, sValB, LRH<1> > MapB;
typedef std::map<cRZString, sValD, LRH<1> > MapD;
template class std::map<cRZString, sValB, LRH<1> >;
template class std::map<cRZString, sValD, LRH<1> >;

struct TreeB : public MapB::_Rep_type
{
	iterator InsertAt(_Base_ptr x_, _Base_ptr y_, const value_type &v, _Base_ptr w = 0);   // 0x00895136
	_Link_type CreateB(const value_type &v);   // 0x00894EEA
	std::pair<iterator, bool> Insert(const value_type &v);   // 0x008953A9
};
struct TreeD : public MapD::_Rep_type
{
	iterator InsertAt(_Base_ptr x_, _Base_ptr y_, const value_type &v, _Base_ptr w = 0);   // 0x008951CB
	_Link_type CreateD(const value_type &v);   // 0x00894F0B
	std::pair<iterator, bool> Insert(const value_type &v);   // 0x0089543A
};

#pragma code_seg(".text$00895136")
TreeB::iterator TreeB::InsertAt(_Base_ptr x_, _Base_ptr y_, const value_type &v, _Base_ptr w)
{
	_Link_type x = (_Link_type)x_;
	_Link_type y = (_Link_type)y_;
	_Link_type z;
	if (y == this->_M_header._M_data || (w == 0 && (x != 0 || _M_key_compare(std::_Select1st<value_type>()(v), _S_key(y)))))
	{
		z = CreateB(v);
		_S_left(y) = z;
		if (y == this->_M_header._M_data)
		{
			_M_root() = z;
			_M_rightmost() = z;
		}
		else if (y == _M_leftmost())
			_M_leftmost() = z;
	}
	else
	{
		z = CreateB(v);
		_S_right(y) = z;
		if (y == _M_rightmost())
			_M_rightmost() = z;
	}
	_S_parent(z) = y;
	_S_left(z) = 0;
	_S_right(z) = 0;
	std::_Rb_global<bool>::_Rebalance(z, this->_M_header._M_data->_M_parent);
	++_M_node_count;
	return iterator(z);
}

#pragma code_seg(".text$008951CB")
TreeD::iterator TreeD::InsertAt(_Base_ptr x_, _Base_ptr y_, const value_type &v, _Base_ptr w)
{
	_Link_type x = (_Link_type)x_;
	_Link_type y = (_Link_type)y_;
	_Link_type z;
	if (y == this->_M_header._M_data || (w == 0 && (x != 0 || _M_key_compare(std::_Select1st<value_type>()(v), _S_key(y)))))
	{
		z = CreateD(v);
		_S_left(y) = z;
		if (y == this->_M_header._M_data)
		{
			_M_root() = z;
			_M_rightmost() = z;
		}
		else if (y == _M_leftmost())
			_M_leftmost() = z;
	}
	else
	{
		z = CreateD(v);
		_S_right(y) = z;
		if (y == _M_rightmost())
			_M_rightmost() = z;
	}
	_S_parent(z) = y;
	_S_left(z) = 0;
	_S_right(z) = 0;
	std::_Rb_global<bool>::_Rebalance(z, this->_M_header._M_data->_M_parent);
	++_M_node_count;
	return iterator(z);
}

#pragma code_seg(".text$008953A9")
std::pair<TreeB::iterator, bool> TreeB::Insert(const value_type &v)
{
	_Link_type y = this->_M_header._M_data;
	_Link_type x = _M_root();
	bool comp = true;
	while (x != 0)
	{
		y = x;
		comp = _M_key_compare(std::_Select1st<value_type>()(v), _S_key(x));
		x = comp ? _S_left(x) : _S_right(x);
	}
	iterator j = iterator(y);
	if (comp)
	{
		if (j == begin())
			return std::pair<iterator, bool>(InsertAt(x, y, v), true);
		--j;
	}
	if (_M_key_compare(_S_key(j._M_node), std::_Select1st<value_type>()(v)))
		return std::pair<iterator, bool>(InsertAt(x, y, v), true);
	return std::pair<iterator, bool>(j, false);
}

#pragma code_seg(".text$0089543A")
std::pair<TreeD::iterator, bool> TreeD::Insert(const value_type &v)
{
	_Link_type y = this->_M_header._M_data;
	_Link_type x = _M_root();
	bool comp = true;
	while (x != 0)
	{
		y = x;
		comp = _M_key_compare(std::_Select1st<value_type>()(v), _S_key(x));
		x = comp ? _S_left(x) : _S_right(x);
	}
	iterator j = iterator(y);
	if (comp)
	{
		if (j == begin())
			return std::pair<iterator, bool>(InsertAt(x, y, v), true);
		--j;
	}
	if (_M_key_compare(_S_key(j._M_node), std::_Select1st<value_type>()(v)))
		return std::pair<iterator, bool>(InsertAt(x, y, v), true);
	return std::pair<iterator, bool>(j, false);
}
#pragma code_seg()
