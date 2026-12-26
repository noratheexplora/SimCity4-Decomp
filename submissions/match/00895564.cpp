// flags: o1
// cGZFontSys::AddFont: finds the font file (as given, else in the Fonts folder of the Windows directory), reads its family
// name and style and registers it under its full path (map at +0x40) and its lower-case family name (set at +0x28).
// Names inferred.
#include <string.h>
#include <string>
#include <list>
#include <map>
#include <set>
#include "cIGZString.h"
#include "cRZString.h"

extern "C" __declspec(dllimport) unsigned int __stdcall GetWindowsDirectoryA(char *buffer, unsigned int size);
bool FileExists(const cRZString &path);   // 0x00919E96
void TextToString(const char *src, uint32_t length, int encoding, cRZString *dst);   // 0x00911358
void StringToEncoding(const cRZString &src, cRZString *dst, int encoding);   // 0x0091152F
bool IsPathSeparator(char c);   // 0x005F8FE0

class cGZFontRes;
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

struct cFontFileInfo
{
	char pad_0x00[0x5c];
	int field_0x5c;
};

class cFontFile
{
public:
	cFontFile();                                    // 0x00897FED
	~cFontFile();                                   // 0x00897E36
	bool Open(const cRZString &path);               // 0x00898CD9
	void GetFamilyName(cRZString *name, int full);  // 0x0089801E
	uint32_t GetStyle();                            // 0x0089883F

	char pad_0x00[8];
	cFontFileInfo *info;
	char pad_0x0c[0x28];
};

typedef std::map<cRZString, cFontEntry> tFontMap;
typedef std::set<cRZString> tNameSet;

class cGZFontSys
{
public:
	bool AddFont(const cIGZString &path);
	uint32_t GetFileType(const cRZString &path);    // 0x0089433C

	char pad_0x00[0x28];
	tNameSet families;
	char pad_0x34[0xc];
	tFontMap fonts;
};

#pragma code_seg(".text$00895564")
bool cGZFontSys::AddFont(const cIGZString &path)
{
	bool added = false;
	cRZString fullPath(path);
	bool isNew = fonts.find(cRZString(fullPath)) == fonts.end();
	if (isNew)
	{
		if (!FileExists(fullPath))
		{
			char directory[0x200];
			unsigned int length = GetWindowsDirectoryA(directory, sizeof(directory));
			if (length > 0 && length <= sizeof(directory))
			{
				TextToString(directory, strlen(directory), -1, &fullPath);
				if (!IsPathSeparator(fullPath.end()[-1]))
					fullPath.push_back('\\');
				fullPath.append("Fonts");
				fullPath.push_back('\\');
				fullPath.append(path.Data(), path.Strlen());
			}
		}
		if (FileExists(fullPath))
		{
			cRZString encodedPath;
			StringToEncoding(fullPath, &encodedPath, -1);
			cRZString family;
			uint32_t kind = 1;
			cFontFile file;
			if (file.Open(fullPath))
			{
				uint32_t fileType = GetFileType(fullPath);
				file.GetFamilyName(&family, 1);
				uint32_t style = file.GetStyle();
				if (file.info->field_0x5c)
					kind = 2;
				added = !family.empty();
				if (added)
				{
					cFontEntry entry;
					tFontMap::value_type value(fullPath, entry);
					value.second.family = family;
					value.second.style = style;
					value.second.kind = kind;
					value.second.fileType = fileType;
					fonts.insert(value);
					family.MakeLower();
					families.insert(family);
				}
			}
		}
	}
	return added;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
