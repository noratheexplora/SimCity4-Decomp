// flags: o1
// Logger service, log interface (+0x1C of cF99LogP, vtable 0xAD20D0): names
// set at +0x28, backends list at +0x0C, group tree at +0x10, lock at +0x2C.
// Names inferred.
#include <string>
#include <set>
#include "cIGZString.h"
#include <string.h>
typedef unsigned int u32;
struct cF99AllocI
{
	virtual void a0() = 0;
	virtual void a1() = 0;
	virtual void a2() = 0;
	virtual void *Alloc(u32 n) = 0;   // +0xC
	virtual void Free(void *p) = 0;   // +0x10
};
cF99AllocI *GetAllocA();   // 0x00933CE3
cF99AllocI *GetAllocB();   // 0x00933D0F
cF99AllocI *GetAllocC();   // 0x0093AF7E
template <int N> inline cF99AllocI *GetAlloc();
template <> inline cF99AllocI *GetAlloc<0>() { return GetAllocA(); }
template <> inline cF99AllocI *GetAlloc<1>() { return GetAllocB(); }
template <> inline cF99AllocI *GetAlloc<2>() { return GetAllocC(); }

template <class T, int N> struct A
{
	typedef T value_type;
	typedef T *pointer;
	typedef const T *const_pointer;
	typedef T &reference;
	typedef const T &const_reference;
	typedef unsigned size_type;
	typedef int difference_type;
	template <class U> struct rebind { typedef A<U, N> other; };
	A() {}
	template <class U> A(const A<U, N> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	pointer allocate(size_type n, const void * = 0) { return (pointer)GetAlloc<N>()->Alloc(n * sizeof(T)); }
	void deallocate(pointer p, size_type) { GetAlloc<N>()->Free(p); }
	size_type max_size() const { return (size_type)-1 / sizeof(T); }
	void construct(pointer p, const T &v) { new (p) T(v); }
	void destroy(pointer p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2, int _N> inline A<_T2, _N>& __stl_alloc_rebind(A<_T1, _N>& __a, const _T2*) { return (A<_T2, _N>&)__a; }
template <class _T1, class _T2, int _N> inline A<_T2, _N> __stl_alloc_create(const A<_T1, _N>&, const _T2*) { return A<_T2, _N>(); }
}
#endif

template <class T, class U, int N> bool operator==(const A<T, N> &, const A<U, N> &) { return true; }
template <class T, class U, int N> bool operator!=(const A<T, N> &, const A<U, N> &) { return false; }
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();









	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

typedef std::basic_string<char, std::char_traits<char>, A<char, 1> > strB;
struct cStrB : public strB
{
	cStrB(const char *s);   // 0x0093415E
};
typedef std::set<strB, std::less<strB>, A<strB, 0> > cNameSet;

struct cF99LockI
{
	virtual void v0() = 0;
	virtual u32 Lock() = 0;
	virtual u32 Unlock() = 0;
};
struct cF99Guard
{
	const void *vtable;
	cF99LockI *cs;
	cF99Guard(cF99LockI &c);   // 0x0048C9F0
	~cF99Guard() { cs->Unlock(); }
};

struct cF99Be
{
	virtual bool QueryInterface(u32 iid, void **out) = 0;
	virtual u32 AddRef() = 0;
	virtual u32 Release() = 0;
	virtual bool Wants(const char *group, int level) = 0;
	virtual void SetLevel(const char *group, int level) = 0;
	virtual void s5() = 0;
	virtual void Dump(void *out) = 0;
	virtual void Write(const char *group, int level, const char *msg) = 0;
	virtual void SetName(const char *name) = 0;
	virtual const char *GetName() = 0;
};
extern "C" int __cdecl _stricmp(const char *a, const char *b);   // 0x00A04487

struct cF99LogIfX
{
	virtual void v0();
	bool FindBackend(const char *name, cF99Be **out);   // 0x0093422F (slot 8)

	unsigned char pad4[8];
	unsigned *backends;        // +0x0C: list header
	void *treeHeader;          // +0x10
	unsigned char treeRest[8];
	int defLevel;              // +0x1C
	unsigned char pad20[8];
	cNameSet *names;           // +0x28
	cF99LockI *lockVp;         // +0x2C (object with vtable)
};

#pragma code_seg(".text$0093422F")
bool cF99LogIfX::FindBackend(const char *name, cF99Be **out)
{
	{
		cNameSet::iterator e = names->end();
		cNameSet::iterator f = names->find(cStrB(name));
		if (f == e)
			return false;
	}
	{
		cF99Guard g(*(cF99LockI *)&lockVp);
		for (unsigned *it = (unsigned *)*backends; it != backends; it = (unsigned *)*it)
		{
			cF99Be *be = (cF99Be *)it[2];
			if (_stricmp(be->GetName(), name) == 0)
				return be->QueryInterface(0x49B84AFB, (void **)out);
		}
	}
	return false;
}

#pragma code_seg()
