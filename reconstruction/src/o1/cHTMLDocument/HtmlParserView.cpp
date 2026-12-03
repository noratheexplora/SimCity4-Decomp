// flags: o1
// HTML parser state-machine glue (class name and member names inferred from the
// "ParseAREA"/"ParseIMG" strings; state at +0xE8, dirty flag at +0x28).
#include <string>
#include <set>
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

class cHtmlItem
{
public:
	virtual ~cHtmlItem();
	char body[0x24];
};
class cHtmlItemA : public cHtmlItem { public: cHtmlItemA(); };  // ctor 0x008FED20
class cHtmlItemB : public cHtmlItem { public: cHtmlItemB(); };  // ctor 0x008FED48
class cHtmlItemC : public cHtmlItem { public: cHtmlItemC(); };  // ctor 0x008FEDC4
class cHtmlSink
{
public:
	virtual ~cHtmlSink();
	virtual void Add(cHtmlItem *item);
};
class cHtmlItemF : public cHtmlItem
{
public:
	cHtmlItemF();  // ctor 0x008FED0C
	int Count() { return (int)((*(char **)((char *)this + 0x20) - *(char **)((char *)this + 0x1c)) >> 2); }
};
class cHtmlItemG : public cHtmlItem
{
public:
	cHtmlItemG();  // ctor 0x008FED5C
	int Count() { return (int)((*(char **)((char *)this + 0x20) - *(char **)((char *)this + 0x1c)) >> 2); }
};
extern std::set<int> gTagSet00B6250C;
class cHtmlItemE : public cHtmlItem
{
public:
	cHtmlItemE();  // ctor 0x008FEDEC
	int *Begin() { return *(int **)((char *)this + 0x1c); }
	int *End() { return *(int **)((char *)this + 0x20); }
};
int RZStringToTagValue(cRZString *s);  // 0x008FE8D6 (cdecl, inferred name)
extern std::set<int> gTagSet00B624E8;
bool IsInTagSet(int tag, const std::set<int> &set);  // 0x008FEE4A (cdecl)

struct cBrowserString
{
	char b[0x14];
	cBrowserString &operator=(const cBrowserString &other);  // 0x00424380
};
class cHtmlDoc
{
public:
	virtual ~cHtmlDoc();
	char body[0x40];
	cHtmlDoc(int a, int b, int c);  // 0x00908811
};
struct cRange
{
	int begin;
	int end;
};
extern int gHtml62490, gHtml62498, gHtml6249c;
#define FLD(T, off) (*(T *)((char *)this + (off)))

class cHtmlParserView
{
public:
	char pad0[0x28];
	bool dirty;           // +0x28
	char pad1[0xe8 - 0x29];
	int state;            // +0xE8

	void Step(int flag);                   // 0x00905CF0
	bool Process(int arg);                 // 0x009064B0
	bool Token(int c);                     // 0x009065C5
	bool TokenEx(int arg, int c, int flag);  // 0x009065FD
	bool StateA(int arg);                  // 0x00906AFF
	bool StateB(int arg);                  // 0x0090689F
	bool StateC(int arg);                  // 0x00907D6B
	bool StateD(int arg);                  // 0x008FF82E

	bool AddChild(cHtmlItem *item);        // 0x00907CCA (F907CCA)
	void Assign(void *dst, cHtmlItem *item);  // 0x008FE6E2
	bool SkipA(cHtmlSink *sink);
	bool ListA(cHtmlSink *sink);
	bool ListB(cHtmlSink *sink);
	bool ItemC(cHtmlSink *sink);
	bool ParseX();
	bool AddChild2(cHtmlItem *item);  // 0x00907135 (F907135)
	bool ParseV(cHtmlSink *sink);
	bool ParseU(cHtmlSink *sink);
	bool ParseY(cHtmlItem *item);
	bool ParseZ(cHtmlSink *sink);
	bool ParseW(int arg);
	bool TryAttr(const char *name, cRZString *out, int flag);  // 0x0090072C
	bool SkipTo(int c);
	bool Reload();
	void Reset();   // 0x00902D28
	void Update();  // 0x00900E5F
	bool IsEqualsToken();
	bool EndTagA(int arg);
	bool EndTagB(int arg);
	bool EndTagC(int arg);
	bool TokenAny(int arg);
	bool DispatchA(int arg);
	bool DispatchB(int arg);
};

#pragma code_seg(".text$00906B90")
bool cHtmlParserView::EndTagA(int arg)
{
	if (state == 0x8b)
		Step(1);
	while (state == 0x93)
	{
		Process(arg);
		Step(1);
	}
	if (state != 0x8c)
		dirty = true;
	return true;
}

#pragma code_seg(".text$00906BE1")
bool cHtmlParserView::EndTagB(int arg)
{
	Step(1);
	while (state == 0x93)
	{
		Process(arg);
		Step(1);
	}
	if (state != 0x8e)
		dirty = true;
	return true;
}

#pragma code_seg(".text$00906C26")
bool cHtmlParserView::EndTagC(int arg)
{
	Step(1);
	while (state == 0x93)
	{
		Process(arg);
		Step(1);
	}
	if (state != 0x8a)
		dirty = true;
	return true;
}

#pragma code_seg(".text$00906D22")
bool cHtmlParserView::TokenAny(int arg)
{
	return TokenEx(arg, 0x7f, 1);
}

#pragma code_seg(".text$00906F1D")
bool cHtmlParserView::DispatchB(int arg)
{
	if (state == 0x69)
		return StateC(arg);
	if (state == 0x6b)
		return StateB(arg);
	return false;
}

#pragma code_seg(".text$00905EA7")
bool cHtmlParserView::SkipA(cHtmlSink *sink)
{
	Step(1);
	while (state == 0x86)
		Step(1);
	dirty = true;
	return true;
}

#pragma code_seg(".text$00905ED9")
bool cHtmlParserView::ListA(cHtmlSink *sink)
{
	bool ok = true;
	cHtmlItemA *item = new cHtmlItemA;
	Step(0);
top:
	if (IsInTagSet(state, gTagSet00B624E8))
	{
		ok = AddChild(item);
		Step(0);
		if (ok)
			goto top;
	}
	if (state != 0x9a)
		dirty = true;
	if (!ok)
	{
		if (item)
			delete item;
	}
	else
		sink->Add(item);
	return ok;
}

#pragma code_seg(".text$00905F63")
bool cHtmlParserView::ListB(cHtmlSink *sink)
{
	bool ok = true;
	cHtmlItemB *item = new cHtmlItemB;
	Step(0);
top:
	if (IsInTagSet(state, gTagSet00B624E8))
	{
		ok = AddChild(item);
		Step(0);
		if (ok)
			goto top;
	}
	if (state != 0x98)
		dirty = true;
	if (!ok)
	{
		if (item)
			delete item;
	}
	else
		sink->Add(item);
	return ok;
}

#pragma code_seg(".text$009060DF")
bool cHtmlParserView::ItemC(cHtmlSink *sink)
{
	bool ok = true;
	cHtmlItemC *item = new cHtmlItemC;
	Step(0);
	if (state == 3)
	{
		Assign(&pad1[0x100 - 0x29], item);
		sink->Add(item);
	}
	else
	{
		if (item)
			delete item;
		ok = false;
	}
	if (state != 0x50)
		dirty = true;
	return ok;
}

#pragma code_seg(".text$00906476")
bool cHtmlParserView::ParseX()
{
	Step(0);
	if (state == 3)
		FLD(cBrowserString, 0x98) = FLD(cBrowserString, 0x100);
	Step(1);
	if (state == 0xb)
		return true;
	return false;
}

#pragma code_seg(".text$009065C5")
bool cHtmlParserView::SkipTo(int c)
{
	while (FLD(unsigned int, 0x194) < (unsigned int)(FLD(int, 0x188) - FLD(int, 0x184)))
	{
		Step(0);
		if (state == c)
			return true;
	}
	return false;
}

#pragma code_seg(".text$00905985")
bool cHtmlParserView::Reload()
{
	cHtmlDoc *doc = FLD(cHtmlDoc *, 0x14);
	if (doc)
		delete doc;
	FLD(cHtmlDoc *, 0x14) = new cHtmlDoc(gHtml62490, gHtml62498, gHtml6249c);
	Reset();
	FLD(bool, 0x154) = true;
	Assign(&FLD(char, 0x180), FLD(cHtmlItem *, 0x14));
	cRange *r = &FLD(cRange, 0x184);
	FLD(int, 0x194) = r->end - r->begin;
	Update();
	return true;
}

#pragma code_seg(".text$00906A5D")
bool cHtmlParserView::ParseY(cHtmlItem *item)
{
	Reset();
	FLD(int, 0x144) = 2;
	FLD(bool, 0x154) = true;
	Step(0);
	while (IsInTagSet(state, gTagSet00B624E8))
	{
		AddChild(item);
		Step(0);
	}
	if (state != 0x68)
		Token(0x68);
	Update();
	return true;
}

#pragma code_seg(".text$00906D32")
bool cHtmlParserView::ParseW(int arg)
{
	cRZString tmp;
	int value = FLD(int, 0x158);
	if (TryAttr("ALIGN", &tmp, 1))
		value = RZStringToTagValue(&tmp);
	return TokenEx(arg, 0x70, value);
}

#pragma code_seg()
