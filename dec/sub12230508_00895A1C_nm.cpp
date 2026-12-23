// flags: o1
// cGZFontSys (vtable 0x00AC5488 slot 10, names inferred): find a loaded font resource by
// path/type/flags, or create, configure and register a new one.
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentDirectoryA(unsigned long size, char *buf);

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();                                                     // 0x00578390
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);   // 0x00408BE0
	cRZString(const char *src);                                      // 0x00408480
	cRZString(const cIGZString &src);                                // 0x0040AE00
	cRZString &operator=(const cRZString &src);                      // 0x00424380
	virtual ~cRZString() {}
	void MakeLower();                                                // 0x0090EAC5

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

// a font resource (0x15C bytes, constructor 0x00899AAB)
class cGZFontRes
{
public:
	cGZFontRes();                                         // 0x00899AAB
	static void *operator new(size_t n);                  // 0x005E55E0
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();                            // +0x04
	virtual uint32_t Release();                           // +0x08
	virtual bool Init();                                  // +0x0C
	virtual bool Shutdown();                              // +0x10
	virtual void GetName(cIGZString &name);               // +0x14
	virtual void vfn_0x18();
	virtual uint32_t GetFamily();                         // +0x1C
	virtual void SetFlags(uint32_t flags, bool b);        // +0x20
	virtual uint32_t GetStyle();                          // +0x24
	virtual uint32_t GetType();                           // +0x28
	virtual void SetType(uint32_t type);                  // +0x2C
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void SetAntialias(uint32_t v);                // +0x40
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void SetPath(const cIGZString &path);         // +0x58
	virtual void vfn_0x5c();
	virtual void SetValue60(uint32_t v);                  // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void SetValueD8(uint32_t v);                  // +0xD8
	char pad_0x4[0x15c - 4];
};

class cIGZFrameWork
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x0C
};
cIGZFrameWork *RZGetFramework();   // 0x0090DDF1

bool __cdecl IsAbsolutePath(const cIGZString &path);   // 0x00919E96
bool __cdecl IsPathSeparator(int c);                   // 0x005F8FE0

typedef std::pair<cGZFontRes *, uint32_t> tFontRef;
struct sFontRefNode { sFontRefNode *next, *prev; tFontRef value; };
struct cFontRefList
{
	struct iterator { sFontRefNode *node; iterator(sFontRefNode *n) : node(n) {} iterator(const iterator &o) : node(o.node) {} };
	cFontRefList();                                         // (inside 0x00894144)
	~cFontRefList();                                        // 0x0096EDBC
	iterator end() { return iterator(head); }
	iterator insert(iterator pos, const tFontRef &v);       // 0x0092119E
	void push_back(const tFontRef &v);                      // 0x0089408D
	sFontRefNode *head;
};
struct cFontName : public cRZString
{
	~cFontName();                                           // 0x00414250
};
struct sFontEntry
{
	sFontEntry();                                           // 0x00894144
	~sFontEntry();                                          // 0x0089415F
	cFontRefList refs;     // +0x00
	cFontName name;        // +0x04
	uint32_t family;       // +0x18
	uint32_t style;        // +0x1C
};
struct sFontMapValue
{
	sFontMapValue(const cRZString &key, const sFontEntry &entry);   // 0x00894740
	cRZString key;
	sFontEntry entry;
};
struct sFontMapNode { int color; sFontMapNode *parent, *left, *right; cRZString key; sFontEntry entry; };
struct sInsertResult { sFontMapNode *node; bool inserted; sInsertResult() {} };
sFontMapNode *__cdecl RBTreeIncrement(sFontMapNode *node);   // 0x0040D4C0
struct cFontMap
{
	sFontMapNode *find(const cRZString &key);               // 0x008FEB1E
	sInsertResult insert(const sFontMapValue &v);           // 0x008953A9
	sFontMapNode *header;
};
struct sRangeNode { int color; sRangeNode *parent, *left, *right; cRZString key; uint32_t lo, hi; };
struct cRangeMap
{
	sRangeNode *find(const cRZString &key);                 // 0x008FEB1E
	sRangeNode *header;
};
struct sNameSetResult { void *node; bool inserted; sNameSetResult() {} };
struct cNameSet
{
	sNameSetResult insert(const cRZString &name);           // 0x004DFC60
	void *header;
};

class cGZFontSys
{
public:
	cGZFontRes *Make(const cIGZString &pathIn, uint32_t type, uint32_t flags, bool keep);
	char pad_0x0[0x14];
	uint32_t defaultAntialias;   // +0x14
	uint32_t aaMin, aaMax;       // +0x18
	uint32_t value20;            // +0x20
	uint32_t value24;            // +0x24
	cNameSet names;              // +0x28
	char pad_0x2c[0x40 - 0x2c];
	cFontMap fonts;              // +0x40
	char pad_0x44[0x64 - 0x44];
	cRangeMap aaRanges;          // +0x64
};

#pragma code_seg(".text$00895A1C")
cGZFontRes *cGZFontSys::Make(const cIGZString &pathIn, uint32_t type, uint32_t flags, bool keep)
{
	cGZFontRes *res = 0;
	cRZString path(pathIn);
	if (!IsAbsolutePath(path))
	{
		cRZString relative(path);
		char dir[0x200];
		unsigned long n = GetCurrentDirectoryA(0x200, dir);
		if (n > 0 && n <= 0x200)
		{
			path = cRZString(dir);
			if (!IsPathSeparator(path.end()[-1]))
				path += '\\';
			path += "Fonts";
			path += '\\';
			path += relative;
		}
	}
	if (type == 0)
		return 0;
	if (keep)
	{
		sFontMapNode *header = fonts.header;
		for (sFontMapNode *node = header->left; node != header; node = RBTreeIncrement(node))
		{
			if (static_cast<cIGZString &>(node->key).IsEqual(&path, true))
			{
				sFontRefNode *head = node->entry.refs.head;
				for (sFontRefNode *it = head->next; it != head; it = it->next)
				{
					cGZFontRes *font = it->value.first;
					if (font->GetType() == type && it->value.second == flags)
					{
						res = font;
						break;
					}
				}
			}
		}
	}
	if (!res)
	{
		if (!RZGetFramework()->GetSystemService(0x1aa404ac, 0x10673960, (void **)&res))
		{
			res = new cGZFontRes;
			res->AddRef();
		}
		res->SetPath(path);
		res->SetType(type);
		res->SetFlags(flags, true);
		res->SetValue60(value20);
		res->SetValueD8(value24);
		uint32_t antialias = defaultAntialias;
		if (aaMin <= type && type <= aaMax)
			antialias = 1;
		else
		{
			cRZString name;
			res->GetName(name);
			sRangeNode *range = aaRanges.find(name);
			if (range != aaRanges.header && range->lo <= type && type <= range->hi)
				antialias = 1;
		}
		res->SetAntialias(antialias);
		if (res->Init())
		{
			if (keep)
			{
				sFontMapNode *found = fonts.find(cRZString(path));
				tFontRef ref(res, flags);
				if (found == fonts.header)
				{
					sFontMapValue value(path, sFontEntry());
					res->GetName(value.entry.name);
					value.entry.family = res->GetFamily();
					value.entry.style = res->GetStyle();
					value.entry.refs.insert(value.entry.refs.end(), ref);
					fonts.insert(value);
					value.entry.name.MakeLower();
					names.insert(value.entry.name);
				}
				else
					found->entry.refs.push_back(ref);
			}
		}
		else
		{
			res->Release();
			res = 0;
		}
	}
	if (res)
	{
		res->AddRef();
		if (!keep)
			res->Release();
	}
	return res;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft: outer key match used slot +0x24 instead of +0x28, inner test called Match(0,0) instead of GetType() (+0x28), relative path appended the cwd temp and an empty string instead of 'Fonts' and the saved copy
// improves: 00895A1C
