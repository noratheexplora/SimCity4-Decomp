// flags: o1
// Small methods of the HTML/text view class (inferred; offsets only).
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
	void MakeUpper();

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


struct cHashT { void *Find(const uint32_t *key); };   // 0x00968CD9 (hashtable::_M_find)
struct cFontCache { char pad[0x18]; cHashT table; };

class cHtmlView
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void s24();
	virtual void s25();
	virtual void s26();
	virtual void s27();
	virtual void s28();
	virtual void s29();
	virtual void s30();
	virtual void s31();
	virtual void s32();
	virtual void s33();
	virtual void s34();
	virtual void s35();
	virtual void s36();
	virtual void s37();
	virtual void s38();
	virtual void s39();
	virtual void s40();
	virtual void s41();
	virtual void s42();
	virtual void s43();
	virtual void s44();
	virtual void s45();
	virtual void s46();
	virtual void s47();
	virtual void s48();
	virtual void s49();
	virtual void s50();
	virtual void s51();
	virtual void s52();
	virtual void s53();
	virtual void v54(int a);
	virtual void s55();
	virtual void s56();
	virtual void s57();
	virtual void s58();
	virtual cFontCache *GetCache();
	virtual void s60();
	virtual void *Load(uint32_t key, cFontCache *cache);

	char pad[0x0c - 4];
	cRZString m0c;       // +0x0C
	cRZString m20;       // +0x20 (0x20..0x34)
	char pad2[0x40 - 0x34];
	uint32_t flags40;
	int m44;
	int m48;

	bool HasFlags(uint32_t f);
	void SetPair(int a, int b);
	void GetName0c(cIGZString *out);
	void GetName20(cIGZString *out);
	void SetName0c(cIGZString *in);
	void *GetCached(uint32_t key);
};

#pragma code_seg(".text$00898A00")
bool cHtmlView::HasFlags(uint32_t f)
{
	return (flags40 & f) == f;
}

#pragma code_seg(".text$00898A13")
void cHtmlView::SetPair(int a, int b)
{
	m44 = a;
	m48 = b;
}

#pragma code_seg(".text$008989E5")
void cHtmlView::GetName20(cIGZString *out)
{
	out->FromChar(((cIGZString &)m20).ToChar());
}

#pragma code_seg(".text$00898A24")
void cHtmlView::GetName0c(cIGZString *out)
{
	out->FromChar(((cIGZString &)m0c).ToChar());
}

#pragma code_seg(".text$00898A3F")
void cHtmlView::SetName0c(cIGZString *in)
{
	((cIGZString &)m0c).FromChar(in->ToChar());
}

#pragma code_seg(".text$0089834C")
void *cHtmlView::GetCached(uint32_t key)
{
	cFontCache *c = GetCache();
	if (c)
	{
		void *n = c->table.Find(&key);
		if (!n)
			return Load(key, c);
		return (char *)n + 8;
	}
	return 0;
}
#pragma code_seg()
