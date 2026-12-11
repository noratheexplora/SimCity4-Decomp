// flags: o1
// cGZWinFileBrowser_009A43A5: fills the selection record and refreshes the path from the file name edit field.
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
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


struct sStdStr_009A43A5
{
	char *b, *e, *c;
	sStdStr_009A43A5 &Append(const sStdStr_009A43A5 *s);   // 0x00408C20
};
struct sStrBase_009A43A5 { virtual bool QueryInterface(uint32_t riid, void **ppvObj); };
struct cStrX_009A43A5 : sStrBase_009A43A5, sStdStr_009A43A5
{
	uint32_t refCount;
	cStrX_009A43A5 &Assign(const void *src);   // 0x00424380
};
struct cGZFileBrowserSelection_009A43A5
{
	uint32_t type;
	uint32_t flags;
	cIGZString *path;
	cIGZString *dir;
	cIGZString *file;
};
template <int N> struct Idx_009A43A5 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_009A43A5<N>); };
template <> struct Fill<0> {};
struct cFileEdit_009A43A5 : Fill<0xb4 / 4> { virtual void GetText(cRZString *out); };
class cGZWinFileBrowser_009A43A5
{
public:
	virtual bool Slot0_009A43A5();
	bool GetSelection(cGZFileBrowserSelection_009A43A5 *out);
	char pad4[0x100 - 4];
	cFileEdit_009A43A5 *fileEdit;     // +0x100
	char pad104[0x320 - 0x104];
	uint32_t selType;        // +0x320
	uint32_t selFlags;       // +0x324
	cStrX_009A43A5 selPath;           // +0x328
	cStrX_009A43A5 selDir;            // +0x33c
	cStrX_009A43A5 selFile;           // +0x350
};

#define UPDATE \
	selFile.Assign(&tmp); \
	selPath.Assign(&selDir); \
	selPath.Append(&selFile);
#pragma code_seg(".text$009A43A5")
bool cGZWinFileBrowser_009A43A5::GetSelection(cGZFileBrowserSelection_009A43A5 *out)
{
	out->type = selType;
	out->flags = selFlags;
	out->path = (cIGZString *)&selPath;
	out->dir = (cIGZString *)&selDir;
	out->file = (cIGZString *)&selFile;
	if (fileEdit)
	{
		cRZString tmp;
		fileEdit->GetText(&tmp);
		if (selType == 2)
		{
			UPDATE
		}
		else if (!tmp.empty())
		{
			UPDATE
			out->type = 2;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: e9-a; model claude-fable-5-2
