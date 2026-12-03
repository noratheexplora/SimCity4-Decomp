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
	void MakeUpper();   // 0x0090EB8E
	void Trim();   // 0x0090E8A6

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

struct cUIntVec
{
	unsigned *s, *f, *e;
	void PushBack(const unsigned &v);   // 0x008FF7B6
	bool empty() const { return s == f; }
	unsigned back() const { return f[-1]; }
	void pop_back() { --f; }
};
struct GSizeSpec { int a, b; };
void ParseSizeSpec(const cRZString &s, GSizeSpec *out);   // 0x0090A9EE (cdecl)
int ParseHAlign(cRZString *s);   // 0x008FE8D6 (cdecl)
extern std::set<int> gTagSet00B62518;
struct cPtrVecR
{
	unsigned s, f, e;
	void PushBack(cHtmlItem *const &p);   // 0x008FF785
	void PushBack2(const unsigned &p);
};
class cHtmlRow : public cHtmlItem
{
public:
	virtual void Slot1(cHtmlItem *child);
	cPtrVecR kids;   // +0x28
	int f34;
	bool flag38;
};
class cHtmlRow;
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
	bool ParseBlock(cHtmlSink *sink);
	bool ParseBlock2(cHtmlItem *item);
	bool ParseTable(cHtmlSink *sink);
	bool ParseTD(cHtmlRow *row);

	bool F8FEEFA(cHtmlItem *cell);   // 0x008FEEFA
	bool ParseSpan(cHtmlSink *sink);
	bool ParseList2(cHtmlSink *sink);
	bool TokenEq();
	bool DispatchC(int arg);
	bool ParseAnchor(cHtmlSink *sink);
	bool F900A58(int arg);
	bool F8FF725(int arg);
	bool F9075FD(int arg);
	bool ParseMap(cHtmlSink *sink);
	void EndTagX(const char *a, const char *b);   // 0x008FF7FD
	bool Fn90083A(cHtmlItem *item);   // 0x0090083A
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

struct cPtrVecX { int *b; int *e; bool Has() const { return (unsigned)(e - b) > 0; } };
class cHtmlContainer : public cHtmlItem
{
public:
	cHtmlContainer(int id);   // 0x008FECBD
	int Count() { return *(int **)((char *)this + 0x20) - *(int **)((char *)this + 0x1c); }
	bool Has() { return (unsigned)Count() > 0; }
	cPtrVecX &Vec() { return *(cPtrVecX *)((char *)this + 0x1c); }
};

class cHtmlCell : public cHtmlContainer
{
public:
	cHtmlCell();   // 0x00908781
	void SetColor34(const cRZString &s);   // 0x008FE68F
	void SetNowrap(const cRZString &s);   // 0x008FFF0A
	int valign;      // +0x28
	GSizeSpec size;  // +0x2c
	int f34;
	bool flag38;
	bool flag39;
};

struct cStrTmp
{
	cStrTmp();   // 0x00578390
	void *vt;
	std::string str;
	unsigned rc;
};

class cHtmlItem04 : public cHtmlContainer
{
public:
	cHtmlItem04();   // 0x009087A7
	void SetP28(const cRZString *src);   // 0x008FFE8F
	void SetP2C(const cRZString *src);   // 0x008FFEB8
	void SetP30(const cRZString *src);   // 0x008FFEE1
	cRZString *p28, *p2c, *p30;
};
struct cURL2
{
	cURL2();   // 0x008216E0
	~cURL2();   // 0x008128A0
	void Resolve(cRZString *rel, void *base);   // 0x00823A90
	cRZString *Get();   // 0x008216C0
	char pad[0xc0];
};
struct cObjV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual bool Check(cRZString *s);
};
struct cDocX { char pad[0x30]; int v30; int v34; };
struct cPtrVec { void PushBack(cHtmlItem04 *const &p); };   // 0x008FF785

class cHtmlItem23 : public cHtmlContainer
{
public:
	cHtmlItem23();   // 0x008FEE00
};
struct cColorSvc
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33();
	virtual unsigned MakeColor(long r, long g, long b);
};
extern "C" int __cdecl sscanf(const char *, const char *, ...);
extern "C" int __cdecl atoi(const char *);

class cHtmlItem22 : public cHtmlContainer
{
public:
	cHtmlItem22();   // 0x008FECF8
};

class cHtmlItem02 : public cHtmlContainer
{
public:
	cHtmlItem02();   // 0x008FED70
	char pad[4];
};
class cHtmlItem17 : public cHtmlContainer
{
public:
	cHtmlItem17();   // 0x008FEDAC
	char pad[4];
	cBrowserString *SetName(const cRZString &s);   // 0x00900519
};

#pragma code_seg(".text$009061DC")
bool cHtmlParserView::ParseTD(cHtmlRow *row)
{
	cHtmlCell *cell = new cHtmlCell;
	if (row->flag38)
	{
		cell->f34 = row->f34;
		cell->flag38 = true;
	}
	row->Slot1(cell);
	row->kids.PushBack(cell);
	cRZString tmp;
	if (TryAttr("VALIGN", &tmp, 1))
	{
		(&tmp)->MakeUpper();
		if ((std::string &)tmp == "TOP")
			cell->valign = 1;
		else if ((std::string &)tmp == "MIDDLE")
			cell->valign = 2;
		else if ((std::string &)tmp == "BOTTOM")
			cell->valign = 3;
		else if ((std::string &)tmp == "BASELINE")
			cell->valign = 4;
	}
	if (TryAttr("WIDTH", &tmp, 1))
		ParseSizeSpec(*&tmp, &cell->size);
	if (TryAttr("BGCOLOR", &tmp, 1))
		cell->SetColor34(*&tmp);
	if (TryAttr("NOWRAP", &tmp, 1))
		cell->SetNowrap(*&tmp);
	int align = 0;
	if (TryAttr("ALIGN", &tmp, 1))
		align = ParseHAlign(&tmp);
	unsigned *cur = &FLD(unsigned, 0x158);
	FLD(cUIntVec, 0x168).PushBack(*cur);
	*cur = align;
	EndTagX("ParseTD", "TD");
	for (;;)
	{
		Step(0);
		if (!IsInTagSet(state, gTagSet00B62518))
			break;
		F8FEEFA(cell);
	}
	if (state != 0x90)
		dirty = true;
	if (!FLD(cUIntVec, 0x168).empty())
	{
		*cur = FLD(cUIntVec, 0x168).back();
		FLD(cUIntVec, 0x168).pop_back();
	}
	return true;
}
#pragma code_seg()
