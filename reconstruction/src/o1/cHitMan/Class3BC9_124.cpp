// flags: o1
// cClass3BC9 (director class 0x3BC9E6E0, constructor 0x0093A280): Slot5 (find an
// entry by name in the list at +0x24) and Slot10 (read a text file line by
// line). Names inferred.
#include <stdio.h>
#include <string.h>
#include <string>
#include <new>
#include "gzcom.h"
#include "cIGZString.h"
#include "gzcom.h"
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

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct LNode { LNode *next; LNode *prev; void *value; };
struct cSegCtor { cSegCtor(cIGZString *name, uint32_t a, uint32_t b); char d[0x20]; };   // 0x0093A42E
struct cLB { LNode *head; void Remove(cSegCtor *const &v); };   // 0x009D74D9

class cIEntry : public Fill<10>
{
public:
	virtual bool Match(cIEntry *self, bool flag) = 0;   // +0x28
};
struct cEntryObj { void *Find(uint32_t id); };   // 0x0093A1A1

void __cdecl RZSTLFree(void *);   // 0x0090CF63
struct sNameTmp
{
	void *vp;
	char *p;
	uint32_t pad[3];
	void Ctor(const void *name);   // 0x0040AE00
};

class cC3BC
{
public:
	virtual void v0();
	uint8_t pad[0x20];
	cLB list24;
	cSegCtor *f28;
	void Slot4(cIGZString *name, uint32_t a, cSegCtor *e);   // 0x0093A498
	bool Slot5(cIGZString *name, uint32_t x, uint32_t *out);   // 0x0093A323
	bool Slot10(const void *name);   // 0x0093A395
};

#pragma code_seg(".text$0093A323")
bool cC3BC::Slot5(cIGZString *name, uint32_t x, uint32_t *out)
{
	for (LNode *n = list24.head->next; n != list24.head; n = n->next)
	{
		cIEntry *e = (cIEntry *)n->value;
		if (e->Match(e, true))
		{
			void *r = ((cEntryObj *)n->value)->Find(x);
			if (r)
			{
				*out = (uint32_t)r;
				return true;
			}
		}
	}
	cRZString tmp;
	tmp.Copy(*name);
	return false;
}

#pragma code_seg(".text$0093A395")
bool cC3BC::Slot10(const void *name)
{
	sNameTmp tmp;
	tmp.Ctor(name);
	char *s = tmp.p;
	FILE *f = fopen(s, "rt");
	if (!f)
	{
		if (s)
			RZSTLFree(s);
		return false;
	}
	char line[0x400];
	char word[0x400];
	int n;
	while (fgets(line, 0x400, f))
		sscanf(line, "%s %ld (", word, &n);
	if (s)
		RZSTLFree(s);
	return true;
}

#pragma code_seg(".text$0093A498")
void cC3BC::Slot4(cIGZString *name, uint32_t a, cSegCtor *e)
{
	e = new cSegCtor(name, a, (uint32_t)e);
	list24.Remove(e);
	cRZString tmp;
	tmp.Copy(*name);
	f28 = e;
}
#pragma code_seg()
