// flags: o1
// File-version information of the executable (cFileVersionInfo, inferred
// name; vtable 0x00AC51FC, only the deleting destructor is virtual) and the
// system-information helpers next to it.
#include <windows.h>
#include <stdio.h>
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
	void MakeUpper();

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


void RZGetModulePath(cRZString &out);                                        // 0x00912467
void RZConvertToSystemEncoding(const cRZString &src, cRZString *dst, int n);   // 0x0091152F
unsigned long __stdcall RZGetFileVersionInfoSizeA(const char *file, unsigned long *handle);   // 0x00A0539A
int __stdcall RZGetFileVersionInfoA(const char *file, unsigned long handle, unsigned long size, void *data);   // 0x00A05394
int __stdcall RZVerQueryValueA(const void *block, const char *sub, void **buffer, unsigned int *len);   // 0x00A0538E
unsigned short RZGetSystemName(char *buf, int size);   // 0x00892BC0 (0 on failure)

class cFileVersionInfo
{
public:
	cFileVersionInfo();
	virtual ~cFileVersionInfo();

	void Load();
	int GetVersionPart(int index);
	bool GetPath(cRZString *p);
	bool GetFileDescription(cRZString *out);
	bool GetFileVersion(cRZString *out);
	bool GetDebugVersion(cRZString *out);

	cRZString path;        // +0x04
	uint32_t m18;          // +0x18
	char *buffer;          // +0x1C
	unsigned short *info;  // +0x20 (VarFileInfo translation: language, code page)
};

#pragma code_seg(".text$008915C1")
cFileVersionInfo::cFileVersionInfo() : m18(0), buffer(0), info(0)
{
	RZGetModulePath(path);
}

#pragma code_seg(".text$008915EC")
cFileVersionInfo::~cFileVersionInfo()
{
	if (buffer)
	{
		delete[] buffer;
		buffer = 0;
	}
}

#pragma code_seg(".text$00891610")
void cFileVersionInfo::Load()
{
	if (!buffer)
	{
		cRZString name;
		RZConvertToSystemEncoding(path, &name, -1);
		unsigned long handle;
		unsigned long size = RZGetFileVersionInfoSizeA(name.c_str(), &handle);
		if (size)
		{
			buffer = new char[size];
			if (RZGetFileVersionInfoA(name.c_str(), handle, size, buffer))
			{
				unsigned int len;
				if (!RZVerQueryValueA(buffer, "\\VarFileInfo\\Translation", (void **)&info, &len))
				{
					delete[] buffer;
					buffer = 0;
				}
			}
		}
	}
}

#pragma code_seg(".text$008916AB")
int cFileVersionInfo::GetVersionPart(int index)
{
	if (!buffer)
		Load();
	if (buffer)
	{
		unsigned short *fixed;
		unsigned int len;
		if (RZVerQueryValueA(buffer, "\\", (void **)&fixed, &len))
		{
			if (index == 0)
				return fixed[5];
			if (index == 1)
				return fixed[4];
			if (index == 2)
				return fixed[7];
			if (index == 3)
				return fixed[6];
		}
	}
	return -1;
}

#pragma code_seg(".text$0089173A")
bool cFileVersionInfo::GetPath(cRZString *p)
{
	*p = path;
	return true;
}

#pragma code_seg(".text$0089174C")
bool cFileVersionInfo::GetFileDescription(cRZString *out)
{
	if (!buffer)
	{
		Load();
		if (!buffer)
			return false;
	}
	char key[256];
	wsprintfA(key, "\\StringFileInfo\\%04lx%04lx\\%s", info[0], info[1], "FileDescription");
	char *value;
	unsigned int len;
	bool ok = RZVerQueryValueA(buffer, key, (void **)&value, &len) != 0;
	if (ok)
		*out = value;
	else
		out->erase(0, (unsigned)-1);
	return ok;
}

#pragma code_seg(".text$008917F7")
bool cFileVersionInfo::GetFileVersion(cRZString *out)
{
	if (!buffer)
	{
		Load();
		if (!buffer)
			return false;
	}
	char key[256];
	wsprintfA(key, "\\StringFileInfo\\%04lx%04lx\\%s", info[0], info[1], "FileVersion");
	char *value;
	unsigned int len;
	bool ok = RZVerQueryValueA(buffer, key, (void **)&value, &len) != 0;
	if (ok)
		*out = value;
	else
		out->erase(0, (unsigned)-1);
	return ok;
}

#pragma code_seg(".text$008918A2")
bool cFileVersionInfo::GetDebugVersion(cRZString *out)
{
	if (!buffer)
	{
		Load();
		if (!buffer)
			return false;
	}
	char key[256];
	wsprintfA(key, "\\StringFileInfo\\%04lx%04lx\\%s", info[0], info[1], "Debug Version");
	char *value;
	unsigned int len;
	bool ok = RZVerQueryValueA(buffer, key, (void **)&value, &len) != 0;
	if (ok)
		*out = value;
	else
		out->erase(0, (unsigned)-1);
	return ok;
}

#pragma code_seg(".text$0089194D")
bool __stdcall RZGetSystemNameString(cRZString *out)
{
	char buf[256];
	if (RZGetSystemName(buf, 256))
	{
		*out = buf;
		return true;
	}
	out->erase(0, (unsigned)-1);
	return false;
}

#pragma code_seg(".text$008919B1")
bool __stdcall RZGetUserNameString(cRZString *out, const cRZString *fallback)
{
	char buf[512];
	DWORD len = 512;
	if (GetUserNameA(buf, &len))
	{
		*out = buf;
		return true;
	}
	if (fallback)
		*out = *fallback;
	else
		*out = "?";
	return false;
}

#pragma code_seg(".text$00891A45")
bool __stdcall RZGetComputerNameString(cRZString *out, const cRZString *fallback)
{
	char buf[512];
	DWORD len = 512;
	if (GetComputerNameA(buf, &len))
	{
		*out = buf;
		return true;
	}
	if (fallback)
		*out = *fallback;
	else
		*out = "localhost";
	return false;
}

#pragma code_seg(".text$0089157C")
bool __stdcall RZGetPhysicalMemoryMB(uint32_t *total, uint32_t *avail)
{
	MEMORYSTATUS ms;
	ms.dwLength = sizeof(ms);
	GlobalMemoryStatus(&ms);
	*total = ms.dwTotalPhys >> 20;
	*avail = ms.dwAvailPhys >> 20;
	*total = ((*total - 1) | 3) + 1;
	*avail = ((*avail - 1) | 3) + 1;
	return true;
}

#pragma code_seg()
