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
struct cPtrVecX { int *b; int *e; bool Has() const { return (unsigned)(e - b) > 0; } };
class cHtmlItemF : public cHtmlItem
{
public:
	cPtrVecX &Vec() { return *(cPtrVecX *)((char *)this + 0x1c); }
	cHtmlItemF();  // ctor 0x008FED0C
	int Count() { return (int)((*(char **)((char *)this + 0x20) - *(char **)((char *)this + 0x1c)) >> 2); }
};
class cHtmlItemG : public cHtmlItem
{
public:
	cPtrVecX &Vec() { return *(cPtrVecX *)((char *)this + 0x1c); }
	cHtmlItemG();  // ctor 0x008FED5C
	int Count() { return (int)((*(char **)((char *)this + 0x20) - *(char **)((char *)this + 0x1c)) >> 2); }
};
extern std::set<int> gTagSet00B6250C;
class cHtmlItemE : public cHtmlItem
{
public:
	cPtrVecX &Vec() { return *(cPtrVecX *)((char *)this + 0x1c); }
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

#pragma code_seg(".text$00906C6B")
bool cHtmlParserView::ParseV(cHtmlSink *sink)
{
	cHtmlItemF *item = new cHtmlItemF;
	Step(0);
	for (;;)
	{
		int t = state;
		if (t == 0x3c)
			IsEqualsToken();
		else if (IsInTagSet(t, gTagSet00B6250C))
			AddChild2(item);
		else if (IsInTagSet(t, gTagSet00B624E8))
			AddChild(item);
		else
			break;
		Step(0);
	}
	if (state != 0x74)
		Token(0x74);
	if (item->Vec().Has())
		sink->Add(item);
	else if (item)
		delete item;
	return true;
}

#pragma code_seg(".text$00906D9B")
bool cHtmlParserView::ParseU(cHtmlSink *sink)
{
	cHtmlItemG *item = new cHtmlItemG;
	for (;;)
	{
		Step(0);
		int t = state;
		if (t == 0x3c)
		{
			IsEqualsToken();
			continue;
		}
		if (t == 0x75)
		{
			Token(0x76);
			continue;
		}
		if (IsInTagSet(t, gTagSet00B624E8))
		{
			AddChild(item);
			continue;
		}
		if (IsInTagSet(t, gTagSet00B6250C))
		{
			AddChild2(item);
			continue;
		}
		break;
	}
	if (state != 0x76)
		Token(0x76);
	if (item->Vec().Has())
		sink->Add(item);
	else if (item)
		delete item;
	return true;
}

#pragma code_seg(".text$00906E59")
bool cHtmlParserView::DispatchA(int arg)
{
	switch (state)
	{
	case 0x4c:
		return StateD(arg);
	case 0x4d:
		return StateA(arg);
	case 0x55:
		return Token(0x56);
	case 0x57:
		return Token(0x58);
	case 0x53:
		return Token(0x54);
	}
	return false;
}

#pragma code_seg(".text$00906AFF")
bool cHtmlParserView::ParseZ(cHtmlSink *sink)
{
	bool ok = true;
	cHtmlItemE *item = new cHtmlItemE;
	for (;;)
	{
		Step(1);
		if (state == 0x4f)
		{
			ItemC((cHtmlSink *)item);
			continue;
		}
		if (state == 0x51)
		{
			Token(0x52);
			continue;
		}
		break;
	}
	if (state != 0x4e)
		ok = Token(0x4e);
	if (ok && item->Vec().Has())
		sink->Add(item);
	else if (item)
		delete item;
	return ok;
}

#pragma code_seg()
