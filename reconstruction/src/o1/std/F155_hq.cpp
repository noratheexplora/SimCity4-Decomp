// flags: o1
typedef unsigned int u32;
#define protected public
#define private public
#include <hash_set>
#include <utility>
#undef protected
#undef private
template <class HT> struct f155HQ : public HT
{
	typedef typename HT::_Node _Node;
	typedef typename HT::value_type value_type;
	typedef typename HT::iterator iterator;
	typedef typename HT::size_type size_type;
	_Node *NewNode(const value_type &obj);   // declared only
	iterator InsEq(const value_type &obj)
	{
		const size_type n = this->_M_bkt_num(obj);
		_Node *first = (_Node *)this->_M_buckets[n];
		for (_Node *cur = first; cur; cur = cur->_M_next)
			if (this->_M_equals(this->_M_get_key(cur->_M_val), this->_M_get_key(obj)))
			{
				_Node *tmp = NewNode(obj);
				tmp->_M_next = cur->_M_next;
				cur->_M_next = tmp;
				++this->_M_num_elements._M_data;
				return iterator(tmp, this);
			}
		_Node *tmp = NewNode(obj);
		tmp->_M_next = first;
		this->_M_buckets[n] = tmp;
		++this->_M_num_elements._M_data;
		return iterator(tmp, this);
	}
};
struct f155Q0 { u32 key; u32 a, b, c, d; };
inline bool operator==(const f155Q0 &x, const f155Q0 &y) { return x.key == y.key; }
struct f155QH0 { size_t operator()(const f155Q0 &w) const { return w.key; } };
struct f155QE0 { bool operator()(const f155Q0 &x, const f155Q0 &y) const { return x.key == y.key; } };
typedef std::hash_multiset<f155Q0, f155QH0, f155QE0> f155QS0;
template class std::hash_multiset<f155Q0, f155QH0, f155QE0>;
template struct f155HQ<f155QS0::_Ht>;
// @place 00973B37 ?insert_equal_noresize@?$hashtable@Uf155Q0@@U1@Uf155QH0@@U?$_Identity@Uf155Q0@@@_STL@@Uf155QE0@@V?$allocator@Uf155Q0@@@4@@_STL@@QAE?AU?$_Ht_iterator@Uf155Q0@@U?$_Nonconst_traits@Uf155Q0@@@_STL@@U1@Uf155QH0@@U?$_Identity@Uf155Q0@@@3@Uf155QE0@@V?$allocator@Uf155Q0@@@3@@2@ABUf155Q0@@@Z
