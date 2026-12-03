// flags: o1
// std::vector of smart pointers (cSndRef<cIPropMap>) with the framework's
// out-of-line one-argument allocate (0x009DB998) and out-of-line copy
// constructor (0x00966956).
#include <vector>
struct cIObjF146
{
	virtual bool QueryInterface(unsigned int iid, void **out) = 0;
	virtual unsigned int AddRef() = 0;
	virtual unsigned int Release() = 0;
};
struct cRefF146
{
	cIObjF146 *p;
	cRefF146() : p(0) {}
	cRefF146(const cRefF146 &o);   // 0x00966956
	~cRefF146() { if (p) p->Release(); }
};
struct cPtrAllocF146 : std::allocator<cRefF146>
{
	template <class U> struct rebind { typedef cPtrAllocF146 other; };
	cPtrAllocF146() {}
	cPtrAllocF146(const cPtrAllocF146 &) {}
	template <class U> cPtrAllocF146(const std::allocator<U> &) {}
	__declspec(noinline) cRefF146 *allocate(unsigned int n);   // 0x009DB998
};
template class std::vector<cRefF146, cPtrAllocF146>;
// @place 0093DE99 ?_M_insert_overflow@?$vector@UcRefF146@@UcPtrAllocF146@@@_STL@@IAEXPAUcRefF146@@ABU3@ABU__false_type@2@I_N@Z
