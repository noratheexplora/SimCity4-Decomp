// flags: o1
// FBCompareEntries_009A3FA7: the file browser's entry comparison (directory and file
// entries; by name or by extension, then by the other key).
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();   // 0x0090EAC5
	bool Less(cRZString *other);   // 0x009A1AB9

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

bool RZGetFileExtension_009A3FA7(const cIGZString &path, cIGZString &extension);   // 0x00918417
bool __cdecl RZStringEqual_009A3FA7(const std::string *a, const std::string *b);   // 0x0043AB70
bool __cdecl RZStringGreater_009A3FA7(cRZString *a, cRZString *b);   // 0x0066E3A0

struct cFBEntry_009A3FA7
{
	uint32_t type;
	uint32_t unknown4;
	uint32_t unknown8;
	cRZString path;   // +0x0C
};

enum
{
	kFBEntryParent = 0xBAA88501,
	kFBEntryDirectory = 0xBAA88502,
	kFBEntryFile = 0xBAA88503,
	kFBEntryFile2 = 0xBAA88513
};

// a column header's sort state
enum
{
	kSortNameUp = 0,
	kSortNameDown = 1,
	kSortTypeUp = 2,
	kSortTypeDown = 3
};

// (the sort by the second column and the sort by the first one are two copies
// of the same cases: the original loads the two keys in separate arms and keeps
// the last case of the first copy between them)
#pragma code_seg(".text$009A3FA7")
extern "C" int __cdecl FBCompareEntries_009A3FA7(cFBEntry_009A3FA7 *a, cFBEntry_009A3FA7 *b, int column, int column2, int direction)
{
	if (a->type == kFBEntryParent)
		return 1;
	if (b->type == kFBEntryParent)
		return 0;
	uint32_t groupA = a->type & 0xF;
	uint32_t groupB = b->type & 0xF;
	if (groupA == groupB)
	{
		cRZString nameA, nameB, extA, extB;
		nameA = a->path;
		nameB = b->path;
		RZGetFileExtension_009A3FA7(a->path, extA);
		RZGetFileExtension_009A3FA7(b->path, extB);
		nameA.MakeLower();
		nameB.MakeLower();
		extA.MakeLower();
		extB.MakeLower();
		uint32_t type = a->type;
		if (type == kFBEntryDirectory)
		{
			if (direction == 0 || direction == 2)
				return nameA.Less(&nameB);
			return RZStringGreater_009A3FA7(&nameA, &nameB);
		}
		if (type == kFBEntryFile || type == kFBEntryFile2)
		{
			if ((RZStringEqual_009A3FA7(&nameA, &nameB) && (column == kSortNameUp || column == kSortNameDown))
				|| (RZStringEqual_009A3FA7(&extA, &extB) && (column == kSortTypeUp || column == kSortTypeDown)))
			{
				switch (column2)
				{
				case kSortNameUp:
					return nameA.Less(&nameB);
				case kSortNameDown:
					return RZStringGreater_009A3FA7(&nameA, &nameB);
				case kSortTypeUp:
					return extA.Less(&extB);
				case kSortTypeDown:
					return RZStringGreater_009A3FA7(&extA, &extB);
				}
			}
			else
			{
				switch (column)
				{
				case kSortNameUp:
					return nameA.Less(&nameB);
				case kSortNameDown:
					return RZStringGreater_009A3FA7(&nameA, &nameB);
				case kSortTypeUp:
					return extA.Less(&extB);
				case kSortTypeDown:
					return RZStringGreater_009A3FA7(&extA, &extB);
				}
			}
		}
		return 0;
	}
	if (direction == 0 || direction == 1)
		return groupA < groupB;
	return groupB < groupA;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
