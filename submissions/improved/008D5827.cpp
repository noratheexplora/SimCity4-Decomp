// flags: o1
// Radio / playlist code of the framework (0x8D3xxx-0x8D6xxx). Names inferred from the Mac build
// (cRZRadio, cRZDiskRadioStation, cGZPlayList).
#include <string.h>
#include <string>
#include <list>
#include <vector>
#include <algorithm>
#include <new>
#include <stdlib.h>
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

	void MakeLower();
	cRZString Right(uint32_t count) const;                   // 0x0090F4B3
	bool SplitTokenDelimited(char delimiter, cRZString &token);   // 0x0090F335
	void Trim();     // 0x0090E8A6
	const char *ToCharCall() const;   // 0x009D7E63 (ToChar's code, called directly)
	uint32_t StrlenCall() const;      // 0x0090E4B6 (Strlen's code, called directly)
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	bool EndsWith(const char *suffix, uint32_t length);     // 0x0090E478
	void FromCharCall(const char *src, uint32_t length);    // 0x0090F430
	cRZString SplitToken(const char *delimiters);           // 0x0090E98C
	cRZString &AppendText(const char *text);                // 0x00410F00 (std::string::append(const char *))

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

int RZGetFileTime(const cRZString &path, int kind);   // 0x00918CB1 (cdecl)
void RZConvertFromSystemEncoding(cRZString *src, int32_t length, cRZString *dest);   // 0x00911466

// comparator of the playlist sort: newest file first (holds the directory prefix)

class cGZPlayListEntry
{
public:
	cGZPlayListEntry(const cGZPlayListEntry &o);                          // 0x008D3C38
	cGZPlayListEntry &operator=(const cGZPlayListEntry &o);               // 0x008D50DB
	~cGZPlayListEntry();                                                  // 0x0091C947
	cRZString title;
	cRZString path;
	uint32_t length;
};

class cGZPlayList
{
public:
	cGZPlayList();    // 0x008D569F
	~cGZPlayList();   // 0x008D56C8
	bool Open(const cIGZString &file);   // 0x008D6B22

	std::vector<cGZPlayListEntry> entries;   // +0x00
	cRZString path;                          // +0x0C
	cRZString dir;                           // +0x20
	cRZString text;                          // +0x34
};

class cRZFile
{
public:
	cRZFile(const cIGZString &path);                   // 0x00918C00
	virtual ~cRZFile();                                // 0x00918C70
	static bool FileExists(const cIGZString &path);    // 0x00919E96
private:
	uint8_t data[0x80 - 4];
};

extern const char *DAT_00b16060;   // comma separated playlist extensions

class cRZDiskRadioStation
{
public:
	void ExpandPlayLists(cRZString &dir, std::list<cRZString> &items);
};

#pragma code_seg(".text$008D5827")
void cRZDiskRadioStation::ExpandPlayLists(cRZString &dir, std::list<cRZString> &items)
{
	std::list<cRZString>::iterator it = items.begin();
	if (it == items.end())
		return;
	do
	{
		cRZString &entry = *it;
		cRZString ext;
		cRZString tail;
		cRZString extensions(DAT_00b16060);
		bool more;
		do
		{
			more = extensions.SplitTokenDelimited(',', ext);
			ext.Erase(0, 1);
			tail = entry.Right(ext.Strlen());
			if (tail.IsEqual(&ext, false))
			{
				cGZPlayList playList;
				cRZString path;
				cRZFile file(entry);
				if (cRZFile::FileExists(entry))
					path = entry;
				else
				{
					cRZString fullPath(dir + entry);
					path = fullPath;
				}
				if (playList.Open(path))
				{
					std::vector<cGZPlayListEntry> songs;
					songs = playList.entries;
					for (uint32_t i = 0; i < songs.size(); i++)
					{
						cRZString song;
						static_cast<cIGZString &>(song) = songs[i].path;
						items.push_back(song);
					}
				}
				it = items.erase(it);
				--it;
			}
		} while (more);
		++it;
	} while (it != items.end());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft pushes an empty string per playlist entry (the original assigns each entry's path through the cIGZString operator= slot +0x34 before push_back), mangles the erase/--it step, and uses volatile; rewritten on the real cRZString/list/vector/cGZPlayList types of GZPlayList.cpp
// improves: 008D5827
