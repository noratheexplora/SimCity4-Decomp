// flags: o1
// cGZFontSys::AddFont(const cIGZString &path): make the path absolute (current directory +
// "Fonts\" + path) when the file is not found as given, open the font file, and register it under
// its full path in the name map at +0x40 and its lower-cased family name in the set at +0x28.
#include <string.h>
#include <string>
#include "cIGZString.h"
#include "cRZString.h"

extern "C" __declspec(dllimport) unsigned int __stdcall GetWindowsDirectoryA(char *buf, unsigned int n);
bool FileExists(const cRZString &path);   // 0x00919E96 (cdecl)
extern "C" size_t strlen(const char *s);   // 0x009F17E0
void TextToString(const char *src, size_t len, int flags, cRZString *out);   // 0x00911358
void ToEncoding(const cRZString &src, cRZString *out, int flags);   // 0x0091152F
bool __cdecl IsPathSeparator(int c);   // 0x005F8FE0

struct IdPair { void *obj; uint32_t id; };

struct TmpList { void *node; ~TmpList(); };   // 0x0096EDBC
struct TmpStr { char d[0x14]; ~TmpStr(); };   // 0x00414250
struct sObjTmp
{
	TmpList l;
	TmpStr s;
	uint32_t a, b, c;
	sObjTmp();   // 0x00894144
};

struct NameStr { char d[0x14]; NameStr &operator=(const cRZString &s); };   // 0x00424380
struct sObjC
{
	void *l;
	NameStr s;
	uint32_t a, b, c;
	~sObjC();   // 0x0089415F
};

struct sPairB
{
	cRZString s;
	sObjC obj;
	sPairB(const cRZString &k, const sObjTmp &o);   // 0x00894740
};

struct NameNode;
struct NameMap
{
	NameNode *header;
	NameNode *find(const cRZString &k);                 // 0x008FEB1E
	IdPair *Insert(IdPair *ret, const sPairB &v);       // 0x008953A9
};
struct NameSet
{
	char d[0x18];
	IdPair *insert(IdPair *ret, const void *k);         // 0x004DFC60
};

struct FontFileInfo { char pad_0x00[0x5c]; int f5c; };
struct FontFile
{
	char pad_0x00[8];
	FontFileInfo *info;   // +8
	char pad_0x0c[0x28];
	FontFile();                                   // 0x00897FED
	~FontFile();                                  // 0x00897E36
	bool Open(const cRZString &path);             // 0x00898CD9
	void GetFamilyName(cRZString *out, int full); // 0x0089801E
	uint32_t GetStyle();                          // 0x0089883F
};

struct cGZFontSys
{
	char pad_0x00[0x28];
	NameSet set;     // +0x28
	NameMap map;     // +0x40
	uint32_t NewFontId(const cRZString &path);   // 0x0089433C
	bool AddFont(const cIGZString &path);
};

#pragma code_seg(".text$00895564")
bool cGZFontSys::AddFont(const cIGZString &path)
{
	bool added = false;
	cRZString full(path);
	NameNode *end = map.header;
	bool isNew = map.find(cRZString(full, 0, (uint32_t)-1)) == end;
	if (isNew) {
		if (!FileExists(full)) {
			char dir[0x200];
			unsigned int n = GetWindowsDirectoryA(dir, 0x200);
			if (n > 0 && n <= 0x200) {
				TextToString(dir, strlen(dir), -1, &full);
				if (!IsPathSeparator(full.end()[-1]))
					full.push_back('\\');
				full.append("Fonts");
				full.push_back('\\');
				full.append(path.Data(), path.Strlen());
			}
		}
		if (FileExists(full)) {
			cRZString encoded;
			ToEncoding(full, &encoded, -1);
			cRZString family;
			int kind = 1;
			FontFile font;
			if (font.Open(full)) {
				uint32_t id = NewFontId(full);
				uint32_t style;
				font.GetFamilyName(&family, 1);
				style = font.GetStyle();
				if (font.info->f5c)
					kind = 2;
				added = !family.empty();
				if (added) {
					sObjTmp tmp;
					sPairB rec(full, tmp);
					IdPair res;
					rec.obj.s = family;
					rec.obj.a = style;
					rec.obj.b = kind;
					rec.obj.c = id;
					map.Insert(&res, rec);
					family.MakeLower();
					set.insert(&res, &family);
				}
			}
		}
	}
	return added;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft called virtuals through a null pointer instead of path.Data()/Strlen(), used GetCurrentDirectory (original GetWindowsDirectoryA + Fonts\), and dropped the record fields and the family-name assignment
// improves: 00895564
