// flags: o1
// A path split into its parts: drive, directory, file name, extension and
// the whole path (cRZString members at +0, +0x14, +0x28, +0x3c, +0x50). The
// class name and the method names are not known. The parts are normalised
// when they are read ("C:", "\dir\", ".ext").
#include <string.h>
#include <ctype.h>
#include <string>
#include "gzcom.h"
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

bool RZIsPathSeparator(char c);   // 0x005F8FE0
// (true when the two strings differ; either may be NULL)
bool RZStringsDiffer(const cRZString *a, const cRZString *b);   // 0x00454BB0
// splits a path (any of the parts may be NULL)
void RZSplitPathString(const cRZString *path, cRZString *drive, cRZString *dir, cRZString *name, cRZString *ext);   // 0x009194A0
// makes the whole path from a (possibly relative) one
bool RZMakeFullPath(cRZString *full, const cRZString *path, const char *base);   // 0x00919738

class cRZPathParts
{
public:
	cRZPathParts(const cRZString &path);

	const cRZString &GetNameRaw();
	bool Parse(const cRZString &path);
	const cRZString &GetName();
	const cRZString &GetExtension();
	const cRZString &GetDirectory();
	const cRZString &GetDrive();
	bool SetName(const cRZString &name, bool split);
	bool SetExtension(const cRZString &extension, bool split);
	void Build(uint8_t parts);
	cRZString GetFullPath();
	cRZString GetDriveAndDirectory();
	cRZString GetNameAndExtension();

protected:
	// (they do not use the object)
	void EnsureLeadingDot(cRZString *text);
	void EnsureSeparators(cRZString *text);
	void EnsureDrive(cRZString *text);
	const cRZString &NameInline() { return name; }   // (GetNameRaw, expanded)

	cRZString drive;       // +0x00
	cRZString directory;   // +0x14
	cRZString name;        // +0x28
	cRZString extension;   // +0x3c
	cRZString full;        // +0x50
};


#pragma code_seg(".text$0091C264")
const cRZString &cRZPathParts::GetNameRaw()
{
	return name;
}

#pragma code_seg(".text$0091C268")
bool cRZPathParts::Parse(const cRZString &path)
{
	RZMakeFullPath(&full, &path, 0);
	RZSplitPathString(&full, &drive, &directory, &name, &extension);
	return true;
}

#pragma code_seg(".text$0091C298")
const cRZString &cRZPathParts::GetName()
{
	if (name.empty() && !full.empty())
		RZSplitPathString(&full, 0, 0, &name, 0);
	return name;
}

#pragma code_seg(".text$0091C2C5")
cRZPathParts::cRZPathParts(const cRZString &path)
{
	Parse(path);
}

#pragma code_seg(".text$0091C2FE")
void cRZPathParts::EnsureLeadingDot(cRZString *text)
{
	if (!text->empty() && (*text)[0] != '.')
		text->insert((size_t)0, (size_t)1, '.');
}

#pragma code_seg(".text$0091C31F")
const cRZString &cRZPathParts::GetExtension()
{
	EnsureLeadingDot(&extension);
	return extension;
}

#pragma code_seg(".text$0091C32D")
void cRZPathParts::EnsureSeparators(cRZString *text)
{
	if (!text->empty())
	{
		if (!RZIsPathSeparator((*text)[0]))
			text->insert((size_t)0, "\\");
		if (!RZIsPathSeparator((*text)[text->size() - 1]))
			text->append("\\");
	}
}

#pragma code_seg(".text$0091C37E")
const cRZString &cRZPathParts::GetDirectory()
{
	EnsureSeparators(&directory);
	return directory;
}

#pragma code_seg(".text$0091C38C")
void cRZPathParts::EnsureDrive(cRZString *text)
{
	if (!text->empty())
	{
		if (text->size() != 2)
			text->resize(2, 0);
		if (!isalpha((*text)[0]))
			(*text)[0] = 'C';
		(*text)[1] = ':';
	}
}

#pragma code_seg(".text$0091C3CF")
const cRZString &cRZPathParts::GetDrive()
{
	EnsureDrive(&drive);
	return drive;
}

#pragma code_seg(".text$0091C3DC")
bool cRZPathParts::SetName(const cRZString &newName, bool split)
{
	if (RZStringsDiffer(&newName, &name))
	{
		if (split)
			RZSplitPathString(&newName, 0, 0, &name, 0);
		else
			name = newName;
	}
	return true;
}

#pragma code_seg(".text$0091C41B")
bool cRZPathParts::SetExtension(const cRZString &newExtension, bool split)
{
	if (RZStringsDiffer(&newExtension, &GetExtension()))
	{
		if (split)
			RZSplitPathString(&newExtension, 0, 0, 0, &extension);
		else
		{
			extension = newExtension;
			EnsureLeadingDot(&extension);
		}
	}
	return true;
}

#pragma code_seg(".text$0091C46E")
void cRZPathParts::Build(uint8_t parts)
{
	full.clear();
	if (parts & 1)
		full.append(GetDrive());
	if (parts & 2)
		full.append(GetDirectory());
	if (parts & 4)
		full.append(NameInline());
	if (parts & 8)
		full.append(GetExtension());
}

#pragma code_seg(".text$0091C507")
cRZString cRZPathParts::GetFullPath()
{
	Build(0xf);
	return full;
}

#pragma code_seg(".text$0091C52A")
cRZString cRZPathParts::GetDriveAndDirectory()
{
	Build(3);
	return full;
}

#pragma code_seg(".text$0091C54D")
cRZString cRZPathParts::GetNameAndExtension()
{
	Build(0xc);
	return full;
}

#pragma code_seg()
