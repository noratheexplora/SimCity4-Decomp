// flags: o1
// Small methods of a browser-side service class (vtable 0x00ACCE48; inferred).
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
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


class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection &cs;
};

struct cBrowserString
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	__forceinline cBrowserString() { Construct(); }
	void CopyFrom(const cBrowserString &o, uint32_t pos, uint32_t cnt);   // 0x00408BE0 (cRZString's copy constructor)
	__forceinline cBrowserString(const cBrowserString &o) { CopyFrom(o, 0, (uint32_t)-1); }
	~cBrowserString();  // 0x00414250 (cRZString's)
	cBrowserString &operator=(const cBrowserString &o);   // 0x00424380 (cRZString's)
};
class cIGZWin
{
public:
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
};
// std::string whose copy constructor is the game-code copy (0x00408A20)
struct sStr30 : public std::string
{
	sStr30() {}
	sStr30(const sStr30 &o);
	sStr30 &operator=(const sStr30 &o);   // 0x00408C40
};
// element of the lists at +0x3c/+0x40 (0x50 bytes; names inferred)
struct sElem
{
	sElem();
	sElem(const sElem &o);
	~sElem();
	sElem &operator=(const sElem &o);
	uint32_t a;
	uint32_t kind;
	cBrowserString s8;
	int i1c, i20, i24, i28;
	char b2c;
	sStr30 s30;
	int k3c, i40, i44, i48, i4c;
};

class cHtmlCell;
typedef std::list<cHtmlCell *> L2;
struct cIfA
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual int v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual bool v12(int a);
};
struct cObjB { void F81cc10(int a); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); void F817a40(int a); };   // 0x00817A40
struct cObjC { void F8120b0(int a); void F81cc10(int a); };   // 0x008120B0
struct cObjD { void F45e110(); };        // 0x0045E110

class cA
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual bool s3();
	virtual bool s4();
	virtual bool s5();
	virtual void s6(cIfA *p);
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual int s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual int s18(int x);
	virtual sElem *s19(int x);
	virtual int s20(int x);
	virtual int s21(int x);
	virtual bool s22(int id);
	virtual int s23();
	virtual void s24();
	virtual void s25();
	virtual void s26(cIGZWin *w);
	virtual void s27();

	bool Init3();
	bool Shutdown4();
	bool S5();
	void Set34(cIfA *p);
	int S10();
	void SetB44(bool b);
	bool GetB45();
	void SetB45(bool b);
	bool S24(int a);

	uint32_t pad4[0x20 / 4 - 1];  // +4 .. +0x1f
	bool flag20;
	char pad21[0x2c - 0x21];
	cRZCriticalSection cs2c;
	cIfA *m34;
	char pad38[0x3c - 0x38];
	std::list<sElem> l3c;
	std::list<sElem> l40;
	bool b44;
	bool b45;
	char pad46[0x48 - 0x46];
	cIfA *m48;
	cObjB *m4c;
	cObjC *m50;
	cIfA *m54;
	std::list<cIGZWin *> l58;
};

#pragma code_seg(".text$008F68F1")
bool cA::Init3()
{
	if (!flag20)
		flag20 = true;
	return true;
}

#pragma code_seg(".text$008F68FE")
bool cA::S5()
{
	s3();
	m48->v1();
	m54->v1();
	m4c->v4();
	((cObjD *)m50)->F45e110();
	return true;
}

#pragma code_seg(".text$008F692A")
bool cA::Shutdown4()
{
	if (flag20)
	{
		s23();
		s27();
		m4c->F817a40(0);
		m50->F8120b0(0);
		m48->v2();
		m54->v2();
		flag20 = false;
	}
	return true;
}

#pragma code_seg(".text$008F696B")
int cA::S10()
{
	return m48->v5();
}

#pragma code_seg(".text$008F6973")
void cA::SetB44(bool b)
{
	b44 = b;
}

#pragma code_seg(".text$008F697D")
bool cA::GetB45()
{
	return b45;
}

#pragma code_seg(".text$008F6981")
void cA::SetB45(bool b)
{
	b45 = b;
}

#pragma code_seg(".text$008F69E5")
void cA::Set34(cIfA *p)
{
	if (p)
		p->v1();
	if (m34)
		m34->v2();
	m34 = p;
}

#pragma code_seg(".text$008F6A4D")
bool cA::S24(int a)
{
	if (m48)
		return m48->v12(a);
	return false;
}

#pragma code_seg(".text$008F6813")
bool __stdcall F8F6813(void *p, char *o)
{
	void **a = (void **)(o + 0x50);
	if (!*a)
		return true;
	for (unsigned i = 0; i < 16; i++, a++)
	{
		if (!*a)
			return false;
		if (*a == p)
			return true;
	}
	return false;
}
#pragma code_seg(".text$008F6A0C")
int cA::s20(int x)
{
	sElem *p = s19(x);
	if (p)
	{
		if (p->kind == 1 || p->kind == 2)
			return p->k3c;
	}
	return 0;
}

#pragma code_seg(".text$008F6A30")
int cA::s21(int x)
{
	sElem *p = s19(x);
	if (p && p->kind == 3)
		return p->k3c;
	return 0;
}

#pragma code_seg(".text$008F6D59")
sElem *cA::s19(int x)
{
	for (std::list<sElem>::iterator it = l3c.begin(); it != l3c.end(); ++it)
	{
		sElem &e = *it;
		if (e.a == (uint32_t)x)
			return &e;
	}
	return 0;
}

#pragma code_seg(".text$008F6D08")
int cA::s18(int x)
{
	cRZCriticalSectionHolder lock(cs2c);
	for (std::list<sElem>::iterator it = l3c.begin(); it != l3c.end(); ++it)
	{
		if (it->a == (uint32_t)x)
			return 2;
	}
	for (std::list<sElem>::iterator it = l40.begin(); it != l40.end(); ++it)
	{
		if (it->a == (uint32_t)x)
			return 2;
	}
	return 0;
}

#pragma code_seg(".text$008F6E2B")
void cA::s26(cIGZWin *w)
{
	std::list<cIGZWin *>::iterator it = std::find(l58.begin(), l58.end(), w);
	if (it != l58.end())
	{
		((L2 &)l58).erase(*(L2::iterator *)&it);
		w->v4();
		w->v2();
	}
}
#pragma code_seg(".text$008F6CD6")
void cA::s27()
{
	std::list<cIGZWin *>::iterator e = l58.end();
	for (std::list<cIGZWin *>::iterator it = l58.begin(); it != e; ++it)
	{
		cIGZWin *w = *it;
		w->v4();
		w->v2();
	}
	l58.clear();
}

#pragma code_seg(".text$008F7F04")
int cA::s23()
{
	cRZCriticalSectionHolder lock(cs2c);
	std::vector<uint32_t> ids;
	for (std::list<sElem>::iterator it = l3c.begin(); it != l3c.end(); ++it)
		ids.push_back(it->a);
	for (std::list<sElem>::iterator it = l40.begin(); it != l40.end(); ++it)
		ids.push_back(it->a);
	unsigned i = 0;
	unsigned n = ids.size();
	for (; i < n; i++)
		s22(ids[i]);
	l3c.clear();
	l40.clear();
	return n;
}
#pragma code_seg(".text$008F7284")
sElem::sElem()
{
}

#pragma code_seg(".text$008F72FD")
sElem::sElem(const sElem &o)
	: a(o.a), kind(o.kind), s8(o.s8), i1c(o.i1c), i20(o.i20), i24(o.i24), i28(o.i28), b2c(o.b2c), s30(o.s30),
	  k3c(o.k3c), i40(o.i40), i44(o.i44), i48(o.i48), i4c(o.i4c)
{
}

#pragma code_seg(".text$008F729B")
sElem::~sElem()
{
}
#pragma code_seg(".text$008F80F2")
sElem &sElem::operator=(const sElem &o)
{
	a = o.a;
	kind = o.kind;
	s8 = o.s8;
	i1c = o.i1c;
	i20 = o.i20;
	i24 = o.i24;
	i28 = o.i28;
	b2c = o.b2c;
	s30 = o.s30;
	k3c = o.k3c;
	i40 = o.i40;
	i44 = o.i44;
	i48 = o.i48;
	i4c = o.i4c;
	return *this;
}
#pragma code_seg()

template std::list<sElem>::iterator std::list<sElem>::erase(std::list<sElem>::iterator);
template void std::list<sElem>::push_back(const sElem &);
template std::list<sElem>::iterator std::list<sElem>::insert(std::list<sElem>::iterator, const sElem &);
template std::list<sElem>::~list();
template std::list<sElem>::list(const std::allocator<sElem> &);
template std::list<sElem>::_Node *std::list<sElem>::_M_create_node(const sElem &);
// @place 008F6D78 ??0?$_List_base@UsElem@@V?$allocator@UsElem@@@_STL@@@_STL@@QAE@ABV?$allocator@UsElem@@@1@@Z
// @place 008F7451 ?erase@?$list@UsElem@@V?$allocator@UsElem@@@_STL@@@_STL@@QAE?AU?$_List_iterator@UsElem@@U?$_Nonconst_traits@UsElem@@@_STL@@@2@U32@@Z
// @place 008F7FBA ??1?$_List_base@UsElem@@V?$allocator@UsElem@@@_STL@@@_STL@@QAE@XZ
// @place 008F7FD1 ?_M_create_node@?$list@UsElem@@V?$allocator@UsElem@@@_STL@@@_STL@@IAEPAU?$_List_node@UsElem@@@2@ABUsElem@@@Z
// @place 008F86CD ?insert@?$list@UsElem@@V?$allocator@UsElem@@@_STL@@@_STL@@QAE?AU?$_List_iterator@UsElem@@U?$_Nonconst_traits@UsElem@@@_STL@@@2@U32@ABUsElem@@@Z
// @place 008F8A7A ?push_back@?$list@UsElem@@V?$allocator@UsElem@@@_STL@@@_STL@@QAEXABUsElem@@@Z
