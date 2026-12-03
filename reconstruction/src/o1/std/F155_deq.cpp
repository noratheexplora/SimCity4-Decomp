// flags: o1
typedef unsigned int uint32_t;
#include <deque>
struct cGZPersistResourceKey
{
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
	cGZPersistResourceKey(const cGZPersistResourceKey &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
	}
	cGZPersistResourceKey &operator=(const cGZPersistResourceKey &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
		return *this;
	}
	friend bool operator==(const cGZPersistResourceKey &left, const cGZPersistResourceKey &right)
	{
		return left.type == right.type && left.group == right.group && left.instance == right.instance;
	}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};
class cRZMessagePool { public: void Free(void *p); };   // 0x00505190
extern cRZMessagePool g_f155Pool;   // 0x00B62608
template <class T> struct f155PA : std::allocator<T>
{
	template <class U> struct rebind { typedef f155PA<U> other; };
	f155PA() {}
	f155PA(const f155PA &) {}
	template <class U> f155PA(const std::allocator<U> &) {}
	template <class U> f155PA(const f155PA<U> &) {}
	__declspec(noinline) T *allocate(unsigned int n);
	void deallocate(T *p, unsigned int) { g_f155Pool.Free(p); }
};
template class std::deque<cGZPersistResourceKey, f155PA<cGZPersistResourceKey> >;
#include <algorithm>
struct f155K12
{
	f155K12() : type(0), group(0), instance(0) {}
	f155K12(const f155K12 &o) { type = o.type; group = o.group; instance = o.instance; }
	f155K12 &operator=(const f155K12 &o) { type = o.type; group = o.group; instance = o.instance; return *this; }
	bool operator==(const f155K12 &o) const;   // 0x00431180
	uint32_t type, group, instance;
};
typedef std::deque<f155K12, f155PA<f155K12> > f155D;
template f155D::iterator std::find(f155D::iterator, f155D::iterator, const f155K12 &);
template class std::deque<f155K12, f155PA<f155K12> >;
// @place 009747EB ?_M_pop_back_aux@?$deque@UcGZPersistResourceKey@@U?$f155PA@UcGZPersistResourceKey@@@@@_STL@@IAEXXZ
// @place 00974817 ?_M_pop_front_aux@?$deque@UcGZPersistResourceKey@@U?$f155PA@UcGZPersistResourceKey@@@@@_STL@@IAEXXZ
// @place 00974842 ??$__find@U?$_Deque_iterator@Uf155K12@@U?$_Nonconst_traits@Uf155K12@@@_STL@@@_STL@@Uf155K12@@@_STL@@YA?AU?$_Deque_iterator@Uf155K12@@U?$_Nonconst_traits@Uf155K12@@@_STL@@@0@U10@0ABUf155K12@@ABUrandom_access_iterator_tag@0@@Z
// @place 00974A78 ?clear@?$deque@UcGZPersistResourceKey@@U?$f155PA@UcGZPersistResourceKey@@@@@_STL@@QAEXXZ
// @place 00974AEB ?_M_reallocate_map@?$deque@UcGZPersistResourceKey@@U?$f155PA@UcGZPersistResourceKey@@@@@_STL@@IAEXI_N@Z
// @place 00974E17 ?_M_push_back_aux_v@?$deque@UcGZPersistResourceKey@@U?$f155PA@UcGZPersistResourceKey@@@@@_STL@@IAEXABUcGZPersistResourceKey@@@Z
