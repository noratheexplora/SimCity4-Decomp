// flags: o1
// NEAR MISS 0x0093906D RemoveByName: right shape but frame layout/register spills differ (184 diff lines): original keeps ref at +0x58, list ptr at +0x5c, end in the dead arg slot +0x7c.
// (f182) A filter-owner's "remove by name": makes the name an absolute upper-case path,
// then finds the entry of the filter list (+0x60) with that name, deletes the data
// it returns and erases it. Names inferred.
#include <string>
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
	void MakeUpper();   // 0x0090EB8E
	const char *CStr();   // 0x009D7E63
	cRZString &Assign(const struct cTmpStr &src);   // 0x00424380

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

void __cdecl RZSTLFree(void *p);   // 0x0090CF63
// (a temporary string whose destructor is inline and leaves its vptr alone)
struct cTmpStr
{
	void *vptr;
	cTmpStr(const char *s);   // 0x00408480
	~cTmpStr() { if (start) RZSTLFree(start); }
	char *start, *finish, *endOfStorage;
	uint32_t refCount;
};
struct cIStrLen { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual uint32_t Strlen(); };
class cRZPathParts
{
public:
	cRZPathParts(const cRZString &path);   // 0x0091C2C5
	~cRZPathParts();                       // 0x0043AF80
	cIStrLen &GetDrive();                  // 0x0091C3CF
	char parts[0x64];
};
char *RZJoinPath(char *dest, const char *path, int maxLength, const char *base);   // 0x00917E7C
void RZGetServiceE0203660String07(cRZString &out);   // 0x00913DDE

struct cIFiltO : cIGZUnknown
{
	virtual void *GetData() = 0;
	virtual void S4() = 0;
	virtual void S5() = 0;
	virtual void GetName(cRZString *out) = 0;   // +0x18
};
struct LNode { LNode *next; LNode *prev; cIFiltO *value; };
struct LIter { LNode *p; LIter(LNode *n) : p(n) {} LIter(const LIter &o) : p(o.p) {} };
struct cFilterRef
{
	cIFiltO *p;
	cFilterRef(const cFilterRef &o);   // 0x00966956
	~cFilterRef() { if (p) p->Release(); }
};
struct cFilterListW { LNode *head; LIter Erase(LIter pos); };   // 0x00968C53
void __cdecl RZFree(void *p);   // 0x005E5620

class cFilterOwner
{
public:
	bool RemoveByName(const cIGZString &name);   // 0x0093906D
	unsigned char pad[0x60];
	cFilterListW filters;   // +0x60
};

#pragma code_seg(".text$0093906D")
bool cFilterOwner::RemoveByName(const cIGZString &name)
{
	cRZString s(name);
	cRZPathParts parts(s);
	if (parts.GetDrive().Strlen() == 0)
	{
		cRZString cwd;
		RZGetServiceE0203660String07(cwd);
		char buf[0x104];
		RZJoinPath(buf, s.ToChar(), 0x104, cwd.CStr());
		cTmpStr t1(buf);
		cTmpStr t2(buf);
		s.Assign(t2);
	}
	s.MakeUpper();
	cFilterListW *list = &filters;
	LNode *end = list->head;
	cRZString nm;
	LNode *n;
	for (n = end->next; n != end; n = n->next)
	{
		cFilterRef ref(*(cFilterRef *)&n->value);
		ref.p->GetName(&nm);
		if ((const std::string &)nm == (const std::string &)s)
			break;
	}
	if (n != end)
	{
		cFilterRef ref(*(cFilterRef *)&n->value);
		RZFree(ref.p->GetData());
		list->Erase(LIter(n));
	}
	return true;
}
#pragma code_seg()
