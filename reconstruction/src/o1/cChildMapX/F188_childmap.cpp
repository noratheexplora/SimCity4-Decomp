// flags: o1
// map<u32, cRZAutoRefCountW3<cIDC1CF595>>::operator[] of cClassBDDA72DD (SndCompositeManager.cpp), 0x009498A7.
#include <map>
#include <string.h>
#include "gzcom.h"

class cIDC1CF595 : public cIGZUnknown {};

template <class T> class cRZAutoRefCountW3
{
public:
	cRZAutoRefCountW3() : p(0) {}
	cRZAutoRefCountW3(const cRZAutoRefCountW3 &other);
	~cRZAutoRefCountW3()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCountW3 &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCountW3 &operator=(const cRZAutoRefCountW3 &other)
	{
		if (&other != this)
		{
			T *old = p;
			T *q = other.p;
			if (q != old)
			{
				if (q)
					q->AddRef();
				p = q;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

typedef cRZAutoRefCountW3<cIDC1CF595> cChildRef;
typedef std::map<uint32_t, cChildRef> ChildMap;
struct cRawRef { void *p; };

struct cChildMapX : public ChildMap
{
	cChildRef &Sub(const uint32_t &k);   // operator[] (0x009498A7), written out: the default-constructed
	                                     // temporary has no destructor call in the original
};

#pragma code_seg(".text$009498A7")
cChildRef &cChildMapX::Sub(const uint32_t &k)
{
	iterator i = lower_bound(k);
	if (i == end() || key_comp()(k, (*i).first))
	{
		cRawRef t = { 0 };
		i = insert(i, value_type(k, *(const cChildRef *)&t));
	}
	return (*i).second;
}
#pragma code_seg()
