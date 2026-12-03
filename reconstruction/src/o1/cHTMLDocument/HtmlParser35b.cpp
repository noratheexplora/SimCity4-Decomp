// flags: o1
// HTML parser state-machine glue (class name and member names inferred from the
// "ParseAREA"/"ParseIMG" strings; state at +0xE8, dirty flag at +0x28).
#include <string>
#include <set>
#include <vector>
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
	cBrowserString();   // 0x00578390
	cBrowserString(const cBrowserString &src, unsigned pos = 0, unsigned count = (unsigned)-1);   // 0x00408BE0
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
class cIGZUnknownLike
{
public:
	virtual bool QueryInterface(unsigned id, void **out);
	virtual unsigned AddRef();
	virtual unsigned Release();
};
class cIfaceD8
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18();
	virtual void SetText(const cRZString &s);   // slot 19 (+0x4C)
};
struct cDocLike
{
	char pad[0xd8];
	cIfaceD8 sub;
};
class cHtmlAreaItem : public cHtmlItem
{
public:
	cHtmlAreaItem();   // 0x008FECE0
	int shape;         // +0x28
};
class cHtmlImgItem : public cHtmlItem
{
public:
	cHtmlImgItem();    // 0x008FE60D
	char pad[4];
	int &align() { return *(int *)((char *)this + 0x1c); }
	int &size() { return *(int *)((char *)this + 0x20); }
	int &value() { return *(int *)((char *)this + 0x24); }
	bool &percent() { return *(bool *)((char *)this + 0x28); }
};
class __declspec(novtable) cTmpStr
{
public:
	cTmpStr();   // 0x00578390 (same constructor as cRZString)
	virtual ~cTmpStr() {}
	std::string str;
	unsigned refCount;
};
class cURL
{
public:
	cURL();   // 0x008216E0
	void Resolve(cRZString *rel, cBrowserString *base);   // 0x00823A90
	cRZString *Get();   // 0x008216C0
	~cURL();   // 0x008128A0
	char pad[0xc0];
};
class cViewVt
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void SetSrc(void *dst, cRZString *src);   // slot 16 (+0x40)
};
class cHtmlImageItem : public cHtmlItem
{
public:
	cHtmlImageItem();   // 0x0090850E
	char pad[0x3c - 0x28];
	cBrowserString *SetAlt(const cBrowserString &s);   // 0x00900519
};
class cHtmlLinkItem : public cHtmlItem
{
public:
	cHtmlLinkItem();   // 0x0090856D
	char pad[4];
};
class cHtmlMetaItem : public cHtmlItem
{
public:
	cHtmlMetaItem();   // 0x009085A7
	cBrowserString *SetName(const cBrowserString &s);      // 0x0090053E
	cBrowserString *SetContent(const cBrowserString &s);   // 0x00900563
	cBrowserString *SetEquiv(const cBrowserString &s);     // 0x00900588
	cBrowserString *&content() { return *(cBrowserString **)((char *)this + 0x20); }
};
int RZAlignValue(cRZString *s);   // 0x008FE92B (cdecl, inferred)
unsigned long RZStringToULong(const char *s);   // 0x0090FE93
extern int gHtml62490, gHtml62494, gHtml62498, gHtml6249c;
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
	bool Init(cIGZUnknownLike *a, cIGZUnknownLike *b, const cRZString &c);   // 0x009007CA
	bool SetB8(const cRZString &s);   // 0x00900302
	bool ParseArea(cHtmlSink *sink);   // 0x0090083A
	bool ParseHref();   // 0x0090092D
	bool ParseImg(cHtmlSink *sink);   // 0x0090097A
	void EndTagX(const char *a, const char *b);   // 0x008FF7FD
	bool ParseMeta();   // 0x00900D78
	bool ParseImg2(cHtmlSink *sink);   // 0x00900A58
	bool ParseLink();   // 0x00900C31
};

#pragma code_seg(".text$00900302")
bool cHtmlParserView::SetB8(const cRZString &s)
{
	cBrowserString *p = FLD(cBrowserString *, 0xb8);
	if (p)
		*p = (const cBrowserString &)s;
	else
		FLD(cBrowserString *, 0xb8) = new cBrowserString((const cBrowserString &)s);
	FLD(cDocLike *, 0x2c)->sub.SetText(s);
	return true;
}

#pragma code_seg(".text$009007CA")
bool cHtmlParserView::Init(cIGZUnknownLike *a, cIGZUnknownLike *b, const cRZString &c)
{
	if (!FLD(bool, 0x18))
	{
		FLD(bool, 0x18) = true;
		FLD(cIGZUnknownLike *, 0x2c) = a;
		a->AddRef();
		FLD(cIGZUnknownLike *, 0x30) = b;
		if (b)
			b->AddRef();
		SetB8(c);
		FLD(int, 0x144) = 1;
		FLD(int, 0x148) = FLD(int, 0x1b4);
		FLD(int, 0x14c) = gHtml62494;
		FLD(int, 0x150) = 0;
		FLD(bool, 0x154) = false;
		FLD(bool, 0x155) = false;
	}
	return true;
}

#pragma code_seg(".text$0090083A")
bool cHtmlParserView::ParseArea(cHtmlSink *sink)
{
	cHtmlAreaItem *item = new cHtmlAreaItem;
	cRZString attr;
	if (TryAttr("SHAPE", &attr, 1))
	{
		attr.MakeUpper();
		if (attr == "DEFAULT")
			item->shape = 1;
		else if (attr == "RECT")
			item->shape = 2;
		else if (attr == "CIRCLE")
			item->shape = 3;
		else if (attr == "POLY")
			item->shape = 4;
	}
	EndTagX("ParseAREA", "AREA");
	sink->Add(item);
	return true;
}

#pragma code_seg(".text$0090092D")
bool cHtmlParserView::ParseHref()
{
	cRZString attr;
	if (TryAttr("HREF", &attr, 1))
		SetB8(attr);
	return true;
}

#pragma code_seg(".text$0090097A")
bool cHtmlParserView::ParseImg(cHtmlSink *sink)
{
	cHtmlImgItem *item = new cHtmlImgItem;
	sink->Add(item);
	cRZString attr;
	if (TryAttr("ALIGN", &attr, 1))
		item->align() = RZAlignValue(&attr);
	if (TryAttr("SIZE", &attr, 1))
		item->size() = RZStringToULong(attr.c_str());
	if (TryAttr("WIDTH", &attr, 1))
	{
		size_t pos = attr.find('%');
		if (pos < attr.size())
		{
			item->percent() = true;
			attr.erase(pos);
		}
		item->value() = RZStringToULong(attr.c_str());
	}
	return true;
}

#pragma code_seg(".text$0090053E")
cBrowserString *cHtmlMetaItem::SetName(const cBrowserString &s)
{
	cBrowserString *p = new cBrowserString;
	FLD(cBrowserString *, 0x1c) = p;
	return &(*p = s);
}

#pragma code_seg(".text$00900563")
cBrowserString *cHtmlMetaItem::SetContent(const cBrowserString &s)
{
	cBrowserString *p = new cBrowserString;
	FLD(cBrowserString *, 0x20) = p;
	return &(*p = s);
}

#pragma code_seg(".text$00900588")
cBrowserString *cHtmlMetaItem::SetEquiv(const cBrowserString &s)
{
	cBrowserString *p = new cBrowserString;
	FLD(cBrowserString *, 0x24) = p;
	return &(*p = s);
}

#pragma code_seg(".text$00900D78")
bool cHtmlParserView::ParseMeta()
{
	cHtmlMetaItem *item = new cHtmlMetaItem;
	cHtmlItem **pi = (cHtmlItem **)&item;
	cTmpStr attr;
	if (TryAttr("NAME", (cRZString *)&attr, 1))
		item->SetName((const cBrowserString &)attr);
	if (TryAttr("CONTENT", (cRZString *)&attr, 1))
		item->SetContent((const cBrowserString &)attr);
	if (TryAttr("HTTP-EQUIV", (cRZString *)&attr, 1))
		item->SetEquiv((const cBrowserString &)attr);
	EndTagX("ParseMETA", "META");
	if (!item->content())
	{
		delete item;
		return false;
	}
	FLD(std::vector<cHtmlItem *>, 0xac).push_back(*pi);
	return true;
}

#pragma code_seg(".text$00900519")
cBrowserString *cHtmlImageItem::SetAlt(const cBrowserString &s)
{
	cBrowserString *p = new cBrowserString;
	FLD(cBrowserString *, 0x28) = p;
	return &(*p = s);
}

#pragma code_seg(".text$00900A58")
bool cHtmlParserView::ParseImg2(cHtmlSink *sink)
{
	cRZString alt;
	cRZString src;
	cRZString res;
	if (TryAttr("SRC", &src, 1))
	{
		cHtmlImageItem *item = new cHtmlImageItem;
		if (FLD(cBrowserString *, 0xb8))
		{
			cURL u;
			u.Resolve(&src, FLD(cBrowserString *, 0xb8));
			(cBrowserString &)res = (const cBrowserString &)*u.Get();
		}
		if (TryAttr("ALT", &alt, 1))
			item->SetAlt((const cBrowserString &)alt);
		if (TryAttr("WIDTH", &alt, 1))
			*(int *)((char *)item + 0x2c) = RZStringToULong(alt.c_str());
		if (TryAttr("HEIGHT", &alt, 1))
			*(int *)((char *)item + 0x30) = RZStringToULong(alt.c_str());
		if (TryAttr("ALIGN", &alt, 1))
			*(int *)((char *)item + 0x34) = RZAlignValue(&alt);
		*(int *)((char *)item + 0x38) = FLD(int, 0x158);
		EndTagX("ParseIMG", "IMG");
		sink->Add(item);
		((cViewVt *)this)->SetSrc((char *)item + 0x20, &res);
		return true;
	}
	return false;
}

#pragma code_seg(".text$00900C31")
bool cHtmlParserView::ParseLink()
{
	cRZString attr;
	if (TryAttr("HREF", &attr, 1))
	{
		cHtmlLinkItem *item = new cHtmlLinkItem;
		cHtmlItem **pi = (cHtmlItem **)&item;
		*(cBrowserString **)((char *)item + 0x24) = new cBrowserString((const cBrowserString &)attr);
		if (FLD(cBrowserString *, 0xb8))
		{
			cURL u;
			u.Resolve(&attr, FLD(cBrowserString *, 0xb8));
			*(cBrowserString **)((char *)item + 0x28) = new cBrowserString((const cBrowserString &)*u.Get());
		}
		*(bool *)((char *)item + 0x20) = !TryAttr("REV", &attr, 1);
		if (TryAttr("TITLE", &attr, 1))
			*(cBrowserString **)((char *)item + 0x1c) = new cBrowserString((const cBrowserString &)attr);
		FLD(std::vector<cHtmlItem *>, 0xbc).push_back(*pi);
	}
	return true;
}

#pragma code_seg()
