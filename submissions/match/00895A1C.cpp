// flags: o1
// cGZFontSys (vtable 0x00AC5488 slot 10): finds a loaded font resource by path, type and flags, or creates, sets up and
// registers a new one. Names inferred.
#include <string.h>
#include <string>
#include <list>
#include <map>
#include <set>
#include "cIGZString.h"
#include "cRZString.h"

extern "C" __declspec(dllimport) unsigned int __stdcall GetWindowsDirectoryA(char *buffer, unsigned int size);
bool FileExists(const cRZString &path);   // 0x00919E96
bool IsPathSeparator(char c);   // 0x005F8FE0

// a font resource (0x15C bytes, constructor 0x00899AAB)
class cGZFontRes
{
public:
	cGZFontRes();                                         // 0x00899AAB
	static void *operator new(size_t size);                  // 0x005E55E0
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();                            // +0x04
	virtual uint32_t Release();                           // +0x08
	virtual bool Init();                                  // +0x0C
	virtual bool Shutdown();                              // +0x10
	virtual void GetName(cIGZString &name);               // +0x14
	virtual void vfn_0x18();
	virtual uint32_t GetStyle();                          // +0x1C
	virtual void SetFlags(uint32_t flags, bool b);        // +0x20
	virtual uint32_t GetKind();                           // +0x24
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
	char pad_0x04[0x15c - 4];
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

typedef std::pair<cGZFontRes *, uint32_t> tFontRef;   // resource, flags
typedef std::list<tFontRef> tFontRefList;

struct cFontEntry
{
	tFontRefList refs;
	cRZString family;
	uint32_t style;
	uint32_t kind;
	uint32_t fileType;
};

struct cTypeRange
{
	uint32_t first;
	uint32_t last;
};

typedef std::map<cRZString, cFontEntry> tFontMap;
typedef std::map<cRZString, cTypeRange> tRangeMap;
typedef std::set<cRZString> tNameSet;

class cGZFontSys
{
public:
	cGZFontRes *Make(const cIGZString &path, uint32_t type, uint32_t flags, bool keep);

	char pad_0x00[0x14];
	uint32_t defaultAntialias;
	cTypeRange antialiasRange;
	uint32_t field_0x20;
	uint32_t field_0x24;
	tNameSet families;
	char pad_0x34[0xc];
	tFontMap fonts;
	char pad_0x4c[0x18];
	tRangeMap antialiasRanges;
};

#pragma code_seg(".text$00895A1C")
cGZFontRes *cGZFontSys::Make(const cIGZString &path, uint32_t type, uint32_t flags, bool keep)
{
	cGZFontRes *font = 0;
	cRZString fullPath(path);
	if (!FileExists(fullPath))
	{
		cRZString relativePath(fullPath);
		char directory[0x200];
		unsigned int length = GetWindowsDirectoryA(directory, sizeof(directory));
		if (length > 0 && length <= sizeof(directory))
		{
			fullPath = directory;
			if (!IsPathSeparator(fullPath.end()[-1]))
				fullPath.push_back('\\');
			fullPath.append("Fonts");
			fullPath.push_back('\\');
			fullPath.append(relativePath);
		}
	}
	if (type == 0)
		return 0;
	if (keep)
	{
		tFontMap::iterator end = fonts.end();
		for (tFontMap::iterator entry = fonts.begin(); entry != end; ++entry)
		{
			if (entry->first.IsEqual(&fullPath, true))
			{
				tFontRefList::iterator last = entry->second.refs.end();
				for (tFontRefList::iterator ref = entry->second.refs.begin(); ref != last; ++ref)
				{
					cGZFontRes *known = ref->first;
					if (known->GetType() == type && ref->second == flags)
					{
						font = known;
						break;
					}
				}
			}
		}
	}
	if (!font)
	{
		if (!RZGetFramework()->GetSystemService(0x1aa404ac, 0x10673960, (void **)&font))
		{
			font = new cGZFontRes;
			font->AddRef();
		}
		font->SetPath(fullPath);
		font->SetType(type);
		font->SetFlags(flags, true);
		font->SetValue60(field_0x20);
		font->SetValueD8(field_0x24);
		uint32_t antialias = defaultAntialias;
		if (antialiasRange.first <= type && type <= antialiasRange.last)
			antialias = 1;
		else
		{
			cRZString name;
			font->GetName(name);
			tRangeMap::iterator range = antialiasRanges.find(name);
			if (range != antialiasRanges.end() && range->second.first <= type && type <= range->second.last)
				antialias = 1;
		}
		font->SetAntialias(antialias);
		if (font->Init())
		{
			if (keep)
			{
				tFontMap::iterator entry = fonts.find(cRZString(fullPath));
				tFontRef ref(font, flags);
				if (entry == fonts.end())
				{
					tFontMap::value_type value(fullPath, cFontEntry());
					font->GetName(value.second.family);
					value.second.style = font->GetStyle();
					value.second.kind = font->GetKind();
					value.second.refs.insert(value.second.refs.end(), ref);
					fonts.insert(value);
					value.second.family.MakeLower();
					families.insert(value.second.family);
				}
				else
					entry->second.refs.push_back(ref);
			}
		}
		else
		{
			font->Release();
			font = 0;
		}
	}
	if (font)
	{
		font->AddRef();
		if (!keep)
			font->Release();
	}
	return font;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
