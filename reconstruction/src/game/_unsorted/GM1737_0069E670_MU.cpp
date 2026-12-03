//@@block 0069E670
#include <list>
#include <vector>
#include <hash_map>
#include <stddef.h>
#include <new>
#include "gzcom.h"
class cISC4NetworkOccupant_0069E670;
class cISC4Occupant_0069E670;
template <class T> class cGZAllocator_0069E670
{
public:
	typedef T value_type;
	typedef T *pointer;
	typedef const T *const_pointer;
	typedef T &reference;
	typedef const T &const_reference;
	typedef size_t size_type;
	typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cGZAllocator_0069E670<U> other; };
	cGZAllocator_0069E670() {}
	cGZAllocator_0069E670(const cGZAllocator_0069E670 &) {}
	template <class U> cGZAllocator_0069E670(const cGZAllocator_0069E670<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void *hint = 0);
	void deallocate(T *p, size_type n);
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator_0069E670<T> &, const cGZAllocator_0069E670<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator_0069E670<T> &, const cGZAllocator_0069E670<U> &) { return false; }
class __declspec(novtable) cIB0_1291_0069E670_0069E670
{
public:
	virtual void s0_0069E670() = 0;
};
class __declspec(novtable) cIB1_1291_0069E670_0069E670 : public cIGZUnknown
{
public:
	virtual void t0_0069E670() = 0;
};
class cIB2_1291_0069E670_0069E670
{
public:
	virtual void u0_0069E670() = 0;
};
struct Z1_69E_0069E670 { int a14_0069E670; Z1_69E_0069E670() : a14_0069E670(0) {} };
class G1291_0069E670_0069E670 : public cIB0_1291_0069E670_0069E670, public cIB1_1291_0069E670_0069E670, public cIB2_1291_0069E670_0069E670
{
public:
	G1291_0069E670_0069E670();
	virtual ~G1291_0069E670_0069E670();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void s0_0069E670(); virtual void t0_0069E670(); virtual void u0_0069E670();
	int a0c_0069E670;
	bool b10_0069E670;
	Z1_69E_0069E670 s;
	std::hash_map<unsigned long, std::vector<cISC4NetworkOccupant_0069E670 *> > m18;   // +0x18
	std::hash_map<unsigned long, std::vector<cISC4NetworkOccupant_0069E670 *> > m2c;   // +0x2c
	std::list<cISC4Occupant_0069E670 *, cGZAllocator_0069E670<cISC4Occupant_0069E670 *> > l40;          // +0x40
	std::list<cISC4Occupant_0069E670 *, cGZAllocator_0069E670<cISC4Occupant_0069E670 *> > l44;          // +0x44
};
#pragma code_seg(".text$0069E670")
G1291_0069E670_0069E670::G1291_0069E670_0069E670() : a0c_0069E670(0), b10_0069E670(false)

{
}
#pragma code_seg()

