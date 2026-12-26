// flags: o1
// File enumeration (RZFindFileUtil). Unlike Scion's, the framework uses the
// wide-character Win32 functions when they exist (Windows NT), converting the
// names to and from the RZ string encoding.
#include <windows.h>
#include <direct.h>
#include <wchar.h>
#include <string>
#include <vector>
#include <list>
#include "gzcom.h"
// codegen-only: the default constructor's body has to be visible (0x00578390 stays out of line, but a string that is
// only constructed and destroyed loses its destructor's vptr store); plain cRZString.h tested, 0.147.
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"
// codegen-only: the body of 0x00408BE0 has to be visible (it is still called): the path string of MakeDirectoryTree is then
// destroyed without the vptr store and keeps its buffer pointer in a register. Only declared: rel 0.42.
inline cRZString::cRZString(const cRZString &src, uint32_t position, uint32_t count) : std::string(src, position, count), refCount(0) {}

// The original calls uninitialized_copy<unsigned short *, unsigned short *>
// out of line (0x0090E63C); the library's copy of that name is folded into
// __copy_trivial (0x00407A50). So the wstring range constructor this file
// instantiates is spelled out with the copy under its own name, bound to
// 0x0090E63C by address.
unsigned short *RZUninitializedCopyW(unsigned short *first, unsigned short *last, unsigned short *result);

_STLP_BEGIN_NAMESPACE
template <> template <>
inline void basic_string<unsigned short, char_traits<unsigned short>, allocator<unsigned short> >::
	_M_range_initialize<unsigned short *>(unsigned short *__f, unsigned short *__l, const forward_iterator_tag &)
{
	difference_type __n = distance(__f, __l);
	this->_M_allocate_block(__n + 1);
	this->_M_finish = RZUninitializedCopyW(__f, __l, this->_M_start);
	_M_terminate_string();
}
_STLP_END_NAMESPACE

// Wide-character entry points looked up at startup (instance at 0x00B62918);
// all are NULL on Windows 9x.
struct cRZFileFunctionsW
{
	cRZFileFunctionsW();

	FARPROC pMoveFileExW;            // +0x00
	FARPROC pFindFirstFileW;         // +0x04
	FARPROC pFindNextFileW;          // +0x08
	FARPROC pCreateDirectoryW;       // +0x0C
	FARPROC pRemoveDirectoryW;       // +0x10
	FARPROC pGetWindowsDirectoryW;   // +0x14
	FARPROC pSHGetFolderPathW;       // +0x18
	bool isWindowsNT;                // +0x1C
};

#pragma code_seg(".text$0091ACA1")
cRZFileFunctionsW::cRZFileFunctionsW()
{
	if (GetVersion() & 0x80000000)
	{
		pMoveFileExW = NULL;
		pFindFirstFileW = NULL;
		pFindNextFileW = NULL;
		pCreateDirectoryW = NULL;
		pRemoveDirectoryW = NULL;
		pGetWindowsDirectoryW = NULL;
		isWindowsNT = false;
		pSHGetFolderPathW = NULL;
	}
	else
	{
		HMODULE kernel32 = GetModuleHandleA("kernel32.dll");
		HMODULE shell32 = GetModuleHandleA("shell32.dll");
		pMoveFileExW = GetProcAddress(kernel32, "MoveFileExW");
		pFindFirstFileW = GetProcAddress(kernel32, "FindFirstFileW");
		pFindNextFileW = GetProcAddress(kernel32, "FindNextFileW");
		pCreateDirectoryW = GetProcAddress(kernel32, "CreateDirectoryW");
		pRemoveDirectoryW = GetProcAddress(kernel32, "RemoveDirectoryW");
		pGetWindowsDirectoryW = GetProcAddress(kernel32, "GetWindowsDirectoryW");
		pSHGetFolderPathW = GetProcAddress(shell32, "SHGetFolderPathW");
		isWindowsNT = true;
	}
}

// (the loader of 0x00917AFB, see RZPathUtil; instance at 0x00B628E0)
struct cRZKernel32Functions
{
	FARPROC pCreateFileW;           // +0x00
	FARPROC pCopyFileW;             // +0x04
	FARPROC pMoveFileExW;           // +0x08
	FARPROC pFindFirstFileW;        // +0x0C
	FARPROC pDeleteFileW;           // +0x10
	FARPROC pGetFileAttributesW;    // +0x14
	FARPROC pSetFileAttributesW;    // +0x18
	FARPROC pGetLongPathNameA;      // +0x1C
	FARPROC pGetLongPathNameW;      // +0x20
	FARPROC pGetTempPathW;          // +0x24
	FARPROC pGetDiskFreeSpaceExA;   // +0x28
	FARPROC pGetDiskFreeSpaceExW;   // +0x2C
	bool isWindowsNT;               // +0x30
};

extern cRZKernel32Functions gRZKernel32Functions;   // 0x00B628E0

// cRZString::ToChar (0x009D7E63) called directly; the vtable also points at
// it, so the direct calls go through a separately named declaration
class cRZStringToCharCode
{
public:
	const char *ToCharCode() const;
};

inline const char *RZToChar(const cRZString &s)   // (not static: see the build notes on static helpers)
{
	return reinterpret_cast<const cRZStringToCharCode *>(&s)->ToCharCode();
}

class cRZFile
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Open(uint32_t a, uint32_t b, uint32_t c);
	virtual bool IsOpen();
	virtual bool Close();
	virtual int32_t Position();
	virtual int32_t Length();
	virtual bool SetLength(uint32_t length);
	virtual int32_t SeekToBegin();
	virtual int32_t SeekToEnd();
	virtual int32_t SeekToRelativePosition(int32_t offset);
	virtual int32_t SeekToPosition(int32_t position);
	virtual int32_t Seek(int32_t offset, int32_t mode);
	virtual bool Read(void *data, uint32_t byteCount);
	virtual bool ReadWithCount(void *data, uint32_t &byteCount);
	virtual bool Write(const void *data, uint32_t byteCount);
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount);
	virtual bool Flush();
	virtual bool Remove();

	bool OpenFile(uint32_t access, uint32_t createMode, uint32_t share);
	bool RemoveFile();
	static bool CheckAttributes(const cIGZString &path, uint32_t flags);
	static bool SetAttributes(const cIGZString &path, uint32_t flags, bool set);
	static bool Rename(const cIGZString &oldName, const cIGZString &newName);
	static bool Copy(const cIGZString &srcName, const cIGZString &destName, bool overwrite);
	void UpdateErrorCode();

	cRZString path;                     // +0x04
	bool isOpen;                        // +0x18
	HANDLE fileHandle;                  // +0x1C
	uint32_t accessFlags;               // +0x20
	uint32_t createMode;                // +0x24
	uint32_t shareFlags;                // +0x28
	uint32_t refCount;                  // +0x2C
	uint32_t lastError;                 // +0x30
	cRZString unknown34;                // +0x34
	int32_t position;                   // +0x48
	uint32_t filePointer;               // +0x4C
	uint32_t readBufferSize;            // +0x50
	uint32_t readBuffer[3];             // +0x54
	int32_t bufferedReadFilePosition;   // +0x60
	int32_t readBytesBuffered;          // +0x64
	uint32_t writeBufferSize;           // +0x68
	uint32_t writeBuffer[3];            // +0x6C
	uint32_t bufferedWriteFilePosition; // +0x78
	int32_t writeBytesBuffered;         // +0x7C

	friend class cRZDirectory;   // (RemoveDirectoryTree calls DeleteFileByName)

protected:
	static bool FileExists(const cIGZString &path);
	static bool DeleteFileByName(const cIGZString &path);
};

#define TOCHAR(s) reinterpret_cast<const cRZStringToCharCode *>(&(s))->ToCharCode()
int FUN_0091814E(const char *path, char *buffer, int size);        // 0x0091814E
bool RZResolveShortcut(std::wstring *path, std::wstring *out);     // 0x009198F3

extern cRZFileFunctionsW gRZFileFunctionsW;   // 0x00B62918

// (string encoding conversions of the framework, not identified yet)
void RZStringToWide(const cIGZString &src, wchar_t *dest, uint32_t *length, uint32_t encoding);  // 0x009113EF
void RZWideToRZString(const wchar_t *src, uint32_t length, uint32_t encoding, cRZString *dest);   // 0x00911358
void RZConvertToSystemEncoding(const cIGZString &src, cRZString *dest, int32_t length);            // 0x0091152F
void RZConvertFromSystemEncoding(cRZString *src, int32_t length, cRZString *dest);                // 0x00911466

typedef DWORD (WINAPI *GetFileAttributesWFn)(LPCWSTR);
typedef BOOL (WINAPI *DeleteFileWFn)(LPCWSTR);
typedef DWORD (WINAPI *SetFileAttributesWFn)(LPCWSTR, DWORD);
typedef BOOL (WINAPI *MoveFileExWFn)(LPCWSTR, LPCWSTR, DWORD);
typedef BOOL (WINAPI *CopyFileWFn)(LPCWSTR, LPCWSTR, BOOL);
typedef HANDLE (WINAPI *CreateFileWFn)(LPCWSTR, DWORD, DWORD, LPSECURITY_ATTRIBUTES, DWORD, DWORD, HANDLE);

// (file-static: the compiler passes the string in edi)
#pragma code_seg(".text$0091AF61")
static std::wstring ConvertToWide(const cIGZString &src)
{
	std::wstring result;
	uint32_t size = src.Strlen() * 2;
	uint32_t length;
	if (size > 0x200)
	{
		std::vector<wchar_t> buffer(size);
		length = size;
		const wchar_t *data = &buffer[0];
		RZStringToWide(src, &buffer[0], &length, 0x10);
		result.assign(data, data + length);
	}
	else
	{
		wchar_t buffer[0x200];
		length = 0x200;
		RZStringToWide(src, buffer, &length, 0x10);
		result.assign((const wchar_t *)buffer, (const wchar_t *)buffer + length);
	}
	return result;
}

#pragma code_seg(".text$00919E96")
bool cRZFile::FileExists(const cIGZString &path)
{
	bool result;
	if (gRZKernel32Functions.pGetFileAttributesW)
		result = ((GetFileAttributesWFn)gRZKernel32Functions.pGetFileAttributesW)(ConvertToWide(path).c_str()) != 0xFFFFFFFF;
	else
	{
		cRZString systemPath;
		RZConvertToSystemEncoding(path, &systemPath, -1);
		result = GetFileAttributesA(RZToChar(systemPath)) != 0xFFFFFFFF;
	}
	return result;
}

// (name not known: deletes the file)
#pragma code_seg(".text$0091A1A6")
bool cRZFile::DeleteFileByName(const cIGZString &path)
{
	bool result;
	if (gRZKernel32Functions.pDeleteFileW)
		result = ((DeleteFileWFn)gRZKernel32Functions.pDeleteFileW)(ConvertToWide(path).c_str()) != FALSE;
	else
	{
		cRZString systemPath;
		RZConvertToSystemEncoding(path, &systemPath, -1);
		result = DeleteFileA(RZToChar(systemPath)) != FALSE;
	}
	return result;
}

// (RZFileFindFirst, 0x0091B0A1, is a near miss for the same reason as
// RZFileFindNext below, and its zero register differs)

// (RZFileFindNext, 0x0091B21D, is a near miss: the original destroys the
// temporary name string without rewriting its vptr)


// ---- RZFileFindFirst / RZFileFindNext (same source file in the original: they share
// the file-static ConvertToWide with its register convention) ----

struct RZFileFindData
{
	RZFileFindData();

	cRZString name;          // +0x00
	bool isDirectory;        // +0x14
	cRZString findPattern;   // +0x18
	HANDLE osHandle;         // +0x2C
};


typedef HANDLE (WINAPI *FindFirstFileWFn)(LPCWSTR, LPWIN32_FIND_DATAW);
typedef BOOL (WINAPI *FindNextFileWFn)(HANDLE, LPWIN32_FIND_DATAW);

#pragma code_seg(".text$0091B0A1")
RZFileFindData *RZFileFindFirst(const cRZString &pattern)
{
	RZFileFindData *data;
	if (gRZFileFunctionsW.pFindFirstFileW)
	{
		WIN32_FIND_DATAW findData;
		HANDLE handle = ((FindFirstFileWFn)gRZFileFunctionsW.pFindFirstFileW)(ConvertToWide(pattern).c_str(), &findData);
		if (handle != INVALID_HANDLE_VALUE)
		{
			data = new RZFileFindData;
			RZWideToRZString(findData.cFileName, wcslen(findData.cFileName), 0x10, &data->name);
			data->isDirectory = (findData.dwFileAttributes >> 4) & 1;
			data->findPattern = pattern;
			data->osHandle = handle;
			return data;
		}
	}
	else
	{
		cRZString systemPattern;
		RZConvertToSystemEncoding(pattern, &systemPattern, -1);
		WIN32_FIND_DATAA findData;
		HANDLE handle = FindFirstFileA(systemPattern.c_str(), &findData);
		if (handle != INVALID_HANDLE_VALUE)
		{
			data = new RZFileFindData;
			data->name = findData.cFileName;
			RZConvertFromSystemEncoding(&data->name, -1, &data->name);
			data->isDirectory = (findData.dwFileAttributes >> 4) & 1;
			data->findPattern = pattern;
			data->osHandle = handle;
			return data;
		}
	}
	return NULL;
}

// (RZFileFindNext, 0x0091B21D, is a near miss: the original destroys the
// temporary name string without rewriting its vptr)


#pragma code_seg(".text$0091B21D")
bool RZFileFindNext(RZFileFindData *data)
{
	if (data)
	{
		FindNextFileWFn findNextFileW = (FindNextFileWFn)gRZFileFunctionsW.pFindNextFileW;
		HANDLE handle = data->osHandle;
		if (findNextFileW)
		{
			WIN32_FIND_DATAW findData;
			if (findNextFileW(handle, &findData))
			{
				RZWideToRZString(findData.cFileName, wcslen(findData.cFileName), 0x10, &data->name);
				data->isDirectory = (findData.dwFileAttributes >> 4) & 1;
				return true;
			}
		}
		else
		{
			WIN32_FIND_DATAA findData;
			if (FindNextFileA(handle, &findData))
			{
				data->name = findData.cFileName;
				RZConvertFromSystemEncoding(&data->name, -1, &data->name);
				data->isDirectory = (findData.dwFileAttributes >> 4) & 1;
				return true;
			}
		}
	}
	return false;
}

#pragma code_seg()

// ---- cRZFile file operations (they call the file-static ConvertToWide too) ----

#pragma code_seg(".text$00919CD8")
bool cRZFile::RemoveFile()
{
	if (IsOpen())
		Close();
	BOOL ok;
	if (gRZKernel32Functions.pDeleteFileW)
	{
		ok = ((DeleteFileWFn)gRZKernel32Functions.pDeleteFileW)(ConvertToWide(path).c_str());
		if (!ok)
			UpdateErrorCode();
		return ok != 0;
	}
	else
	{
		cRZString systemPath;
		RZConvertToSystemEncoding(path, &systemPath, -1);
		ok = DeleteFileA(systemPath.c_str());
		if (!ok)
			UpdateErrorCode();
		return ok != 0;
	}
}

#pragma code_seg(".text$00919DC2")
bool RZTouchFile(const cIGZString &path, bool truncate)
{
	SECURITY_ATTRIBUTES sa = { 0xC, 0, 0 };
	HANDLE h;
	if (gRZKernel32Functions.pCreateFileW)
		h = ((CreateFileWFn)gRZKernel32Functions.pCreateFileW)(ConvertToWide(path).c_str(), 0x80000000, 3, &sa, 4, 0x80, 0);
	else
	{
		cRZString systemPath;
		RZConvertToSystemEncoding(path, &systemPath, -1);
		h = CreateFileA(RZToChar(systemPath), 0x80000000, 3, &sa, 4, 0x80, 0);
	}
	if (h != INVALID_HANDLE_VALUE)
	{
		if (truncate)
		{
			SetFilePointer(h, 0, 0, 0);
			SetEndOfFile(h);
		}
		CloseHandle(h);
		return true;
	}
	return false;
}

// (do the file's attributes satisfy the flags)
#pragma code_seg(".text$00919F17")
bool cRZFile::CheckAttributes(const cIGZString &path, uint32_t flags)
{
	DWORD attr;
	if (gRZKernel32Functions.pGetFileAttributesW)
		attr = ((GetFileAttributesWFn)gRZKernel32Functions.pGetFileAttributesW)(ConvertToWide(path).c_str());
	else
	{
		cRZString systemPath;
		RZConvertToSystemEncoding(path, &systemPath, -1);
		attr = GetFileAttributesA(systemPath.c_str());
	}
	if ((flags & 2) && (attr & 1))
		return false;
	if ((flags & 8) && !(attr & 0x10))
		return false;
	if ((flags & 0x10) && !(flags & 0x400))
	{
		char buffer[0x105];
		cRZString systemPath;
		RZConvertToSystemEncoding(path, &systemPath, -1);
		if (!FUN_0091814E(systemPath.c_str(), buffer, 0x104))
			return false;
	}
	if ((flags & 0x20) && !(attr & 0x20))
		return false;
	if ((flags & 0x40) && !(attr & 2))
		return false;
	if ((flags & 0x80) && !(attr & 4))
		return false;
	if ((flags & 0x1000) && !(attr & 1))
		return false;
	return true;
}

// (the attribute bits are changed so that the file satisfies the flags; set = false gives the opposite)
#pragma code_seg(".text$0091A035")
bool cRZFile::SetAttributes(const cIGZString &path, uint32_t flags, bool set)
{
	cRZString systemPath;
	DWORD attributes;
	bool result = false;
	if (gRZKernel32Functions.pGetFileAttributesW && gRZKernel32Functions.pSetFileAttributesW)
		attributes = ((GetFileAttributesWFn)gRZKernel32Functions.pGetFileAttributesW)(ConvertToWide(path).c_str());
	else
	{
		cRZString unused;   // (constructed and destroyed by the original, never read)
		RZConvertToSystemEncoding(path, &systemPath, -1);
		attributes = GetFileAttributesA(systemPath.c_str());
	}
	DWORD newAttributes = attributes;
	if (flags & 2)
	{
		if (set)
			newAttributes &= ~1;
		else
			newAttributes |= 1;
	}
	if (flags & 8)
		return false;
	if (flags & 0x10)
		return false;
	if (flags & 0x20)
	{
		if (set)
			newAttributes |= 0x20;
		else
			newAttributes &= ~0x20;
	}
	if (flags & 0x40)
	{
		if (set)
			newAttributes |= 2;
		else
			newAttributes &= ~2;
	}
	if (flags & 0x80)
	{
		if (set)
			newAttributes |= 4;
		else
			newAttributes &= ~4;
	}
	if (flags & 0x1000)
	{
		if (set)
			newAttributes |= 1;
		else
			newAttributes &= ~1;
	}
	if (newAttributes == attributes)
		return true;
	if (gRZKernel32Functions.pSetFileAttributesW)
		result = ((SetFileAttributesWFn)gRZKernel32Functions.pSetFileAttributesW)(ConvertToWide(path).c_str(), newAttributes) != 0;
	else
		result = SetFileAttributesA(systemPath.c_str(), newAttributes) != 0;
	return result;
}

#pragma code_seg(".text$0091A225")
bool cRZFile::Rename(const cIGZString &oldName, const cIGZString &newName)
{
	bool result = false;
	if (gRZKernel32Functions.pMoveFileExW)
	{
		result = ((MoveFileExWFn)gRZKernel32Functions.pMoveFileExW)(ConvertToWide(oldName).c_str(), ConvertToWide(newName).c_str(), 2) != 0;
	}
	else
	{
		cRZString from;
		cRZString to;
		RZConvertToSystemEncoding(oldName, &from, -1);
		RZConvertToSystemEncoding(newName, &to, -1);
		result = MoveFileA(TOCHAR(from), TOCHAR(to)) != 0;
	}
	return result;
}

#pragma code_seg(".text$0091A2F9")
bool cRZFile::Copy(const cIGZString &srcName, const cIGZString &destName, bool overwrite)
{
	bool result;
	if (gRZKernel32Functions.pCopyFileW)
	{
		result = ((CopyFileWFn)gRZKernel32Functions.pCopyFileW)(ConvertToWide(srcName).c_str(), ConvertToWide(destName).c_str(), !overwrite) != 0;
	}
	else
	{
		cRZString from;
		cRZString to;
		RZConvertToSystemEncoding(srcName, &from, -1);
		RZConvertToSystemEncoding(destName, &to, -1);
		result = CopyFileA(TOCHAR(from), TOCHAR(to), !overwrite) != 0;
	}
	return result;
}

// (the size of a file found by name, -1 if it is missing)
#pragma code_seg(".text$0091A3E2")
uint32_t RZGetFileSizeByName(const cIGZString &path)
{
	uint32_t size = (uint32_t)-1;
	if (gRZKernel32Functions.pFindFirstFileW)
	{
		WIN32_FIND_DATAW findW;
		HANDLE h = ((FindFirstFileWFn)gRZKernel32Functions.pFindFirstFileW)(ConvertToWide(path).c_str(), &findW);
		if (h != INVALID_HANDLE_VALUE)
		{
			size = findW.nFileSizeLow;
			FindClose(h);
		}
	}
	else
	{
		WIN32_FIND_DATAA find;
		cRZString systemPath;
		RZConvertToSystemEncoding(path, &systemPath, -1);
		HANDLE h = FindFirstFileA(RZToChar(systemPath), &find);
		if (h != INVALID_HANDLE_VALUE)
		{
			size = find.nFileSizeLow;
			FindClose(h);
		}
	}
	return size;
}
#pragma code_seg()

#pragma code_seg(".text$00919B00")
bool cRZFile::OpenFile(uint32_t access, uint32_t newCreateMode, uint32_t share)
{
	if (!IsOpen())
	{
	DWORD desired = 0;
	DWORD shareMode = 0;
	DWORD disposition;
	if (access & 1)
		desired = 0x80000000;
	if (access & 2)
		desired |= 0x40000000;
	if (share & 1)
		shareMode = 1;
	if (share & 2)
		shareMode |= 3;
	switch (newCreateMode)
	{
	case 0:
		disposition = 1;
		break;
	case 1:
		disposition = 2;
		break;
	case 2:
		disposition = 3;
		break;
	case 3:
		disposition = 4;
		break;
	case 4:
		disposition = 5;
		break;
	default:
		goto fail;
	}
	if (gRZKernel32Functions.pCreateFileW)
	{
		std::wstring wide = ConvertToWide(path);
		std::wstring resolved;
		if (RZResolveShortcut(&wide, &resolved))
			wide.swap(resolved);
		fileHandle = ((CreateFileWFn)gRZKernel32Functions.pCreateFileW)(wide.c_str(), desired, shareMode, 0, disposition, 0, 0);
	}
	else
	{
		cRZString systemPath;
		RZConvertToSystemEncoding(path, &systemPath, -1);
		char buffer[0x105];
		uint32_t n = FUN_0091814E(systemPath.c_str(), buffer, 0x104);
		if (n > 0 && n != (uint32_t)-1)
			fileHandle = CreateFileA(buffer, desired, shareMode, 0, disposition, 0, 0);
		else
			fileHandle = CreateFileA(systemPath.c_str(), desired, shareMode, 0, disposition, 0, 0);
	}
	if (fileHandle != INVALID_HANDLE_VALUE)
	{
	isOpen = true;
	if (disposition == 2 || disposition == 4)
		UpdateErrorCode();
	accessFlags = access;
	createMode = newCreateMode;
	shareFlags = share;
	position = filePointer = SetFilePointer(fileHandle, 0, 0, 1);
	bufferedReadFilePosition = 0;
	readBytesBuffered = 0;
	bufferedWriteFilePosition = 0;
	writeBytesBuffered = 0;
	}
	else
	{
		UpdateErrorCode();
		goto fail;
	}
	}
	return true;
fail:
	return false;
}
#pragma code_seg()

// ---- cRZDirectory::RemoveDirectoryTree (same source file in the original:
// it calls the file-static ConvertToWide with its register convention) ----

bool RZIsPathSeparator(int c);   // 0x005F8FE0

extern const char *gRZCurrentDirName;      // 0x00B16998 (".")
extern const char *gRZParentDirName;       // 0x00B1699C ("..")
extern const char *gRZAllEntriesPattern;   // 0x00B169A0
void RZFileFindFinish(RZFileFindData *data);

class cRZDirectory;

struct cRZDirectoryEntry
{
	cRZDirectoryEntry() : parent(NULL), flags(0) {}

	cRZDirectory *parent;   // +0x00
	cRZString name;         // +0x04
	uint32_t flags;         // +0x18
};

class cRZDirectory
{
public:
	cRZDirectory(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);   // 0x0091BD31
	~cRZDirectory();   // 0x0091B2F7

	static bool DoesDirectoryExist(const cRZString &path);   // 0x0091B6CA
	static bool MakeDirectoryTree(const cRZString &path);
	static bool RemoveDirectoryTree(const cRZString &path, bool recursive);

protected:
	bool ReadDirectorySpecificEntriesIntoStringList(std::list<cRZString> &list, uint32_t flags);   // 0x0091B36E

	std::list<cRZDirectoryEntry> dirEntries;   // +0x00
	uint32_t entryCount;                       // +0x04
	cRZString path;                            // +0x08
	cRZString entryFilter;                     // +0x1C
	bool includeCurrentDotDir;                 // +0x30
	bool includeParentDotDir;                  // +0x31
};

typedef BOOL (WINAPI *RemoveDirectoryWFn)(LPCWSTR);

// codegen-only: a copy of the integrated 0x0091B36E with its body visible, because the original reads the end of the
// two name lists once although their addresses are passed to it: the compiler knew that the lists do not escape.
inline bool cRZDirectory::ReadDirectorySpecificEntriesIntoStringList(std::list<cRZString> &list, uint32_t flags)
{
	cRZString pattern(path + entryFilter);
	cRZDirectoryEntry entry;   // (unused)
	bool foundParent = false;
	bool foundCurrent = false;

	RZFileFindData *data = RZFileFindFirst(pattern);
	if (!data)
		return false;

	if (data->isDirectory)
	{
		if (flags & 4)
		{
			if (!foundCurrent && data->name == gRZCurrentDirName)
			{
				foundCurrent = true;
				if (flags & 1)
					list.push_back(data->name);
			}
			else if (!foundParent && data->name == gRZParentDirName)
			{
				foundParent = true;
				if (flags & 2)
					list.push_back(data->name);
			}
			else
				list.push_back(data->name);
		}
	}
	else if (flags & 8)
		list.push_back(data->name);
	while (RZFileFindNext(data))
	{
		if (data->isDirectory)
		{
			if (flags & 4)
			{
				if (!foundCurrent && data->name == gRZCurrentDirName)
				{
					foundCurrent = true;
					if (flags & 1)
						list.push_back(data->name);
				}
				else if (!foundParent && data->name == gRZParentDirName)
				{
					foundParent = true;
					if (flags & 2)
						list.push_back(data->name);
				}
				else
					list.push_back(data->name);
			}
		}
		else if (flags & 8)
			list.push_back(data->name);
	}
	RZFileFindFinish(data);

	if ((flags & 2) && !foundParent && entryFilter == gRZAllEntriesPattern)
		list.push_front(cRZString(gRZParentDirName));
	if ((flags & 1) && !foundCurrent && entryFilter == gRZAllEntriesPattern)
		list.push_front(cRZString(gRZCurrentDirName));
	return true;
}

#pragma code_seg(".text$0091BF93")
bool cRZDirectory::RemoveDirectoryTree(const cRZString &path, bool recursive)
{
	bool ok;
	cRZString dirPath(path, 0, (uint32_t)-1);
	if (dirPath.size() == 0 || !RZIsPathSeparator(dirPath[dirPath.size() - 1]))
		dirPath.push_back('\\');
	cRZString systemPath;
	if (gRZFileFunctionsW.pRemoveDirectoryW)
		ok = ((RemoveDirectoryWFn)gRZFileFunctionsW.pRemoveDirectoryW)(ConvertToWide(dirPath).c_str()) != FALSE;
	else
	{
		RZConvertToSystemEncoding(dirPath, &systemPath, -1);
		ok = RemoveDirectoryA(systemPath.c_str()) != FALSE;
	}
	if (!ok && recursive)
	{
		DWORD error = GetLastError();
		if (error != ERROR_FILE_NOT_FOUND && error != ERROR_PATH_NOT_FOUND && DoesDirectoryExist(dirPath) && error != ERROR_WRITE_PROTECT)
		{
			cRZDirectory dir(dirPath, false, false, false);
			ok = true;
			{
				std::list<cRZString> subdirs;
				if (dir.ReadDirectorySpecificEntriesIntoStringList(subdirs, 4))
				{
					for (std::list<cRZString>::iterator it = subdirs.begin(); it != subdirs.end(); ++it)
					{
						cRZString subPath(dirPath + *it);
						ok = RemoveDirectoryTree(subPath, true);
						if (!ok)
							break;
					}
				}
			}
			if (ok)
			{
				std::list<cRZString> files;
				if (dir.ReadDirectorySpecificEntriesIntoStringList(files, 8))
				{
					for (std::list<cRZString>::iterator it = files.begin(); it != files.end(); ++it)
					{
						cRZString filePath(dirPath + *it);
						ok = cRZFile::DeleteFileByName(filePath);
						if (!ok)
							break;
					}
				}
			}
			if (ok)
			{
				if (gRZFileFunctionsW.pRemoveDirectoryW)
					ok = ((RemoveDirectoryWFn)gRZFileFunctionsW.pRemoveDirectoryW)(ConvertToWide(dirPath).c_str()) != FALSE;
				else
					ok = RemoveDirectoryA(systemPath.c_str()) != FALSE;
			}
		}
	}
	return ok;
}
#pragma code_seg()

// ---- cRZDirectory::MakeDirectoryTree (same source file in the original: it calls the file-static ConvertToWide) ----

typedef BOOL (WINAPI *CreateDirectoryWFn)(LPCWSTR, LPSECURITY_ATTRIBUTES);

// (makes every missing directory of the path; if one cannot be made, the new ones are removed again)
#pragma code_seg(".text$0091B738")
bool cRZDirectory::MakeDirectoryTree(const cRZString &path)
{
	std::list<cRZString> created;
	cRZString dirPath(path, 0, (uint32_t)-1);
	cRZString current;
	uint32_t i = 0;

	if (dirPath.size() != 0)
	{
		if (!RZIsPathSeparator(dirPath[dirPath.size() - 1]))
			dirPath.push_back('\\');
		if (dirPath.size() >= 3 && dirPath[0] == '\\' && dirPath[1] == '\\' && dirPath[2] != '\\')
		{
			// (a network path: the server name is not a directory)
			for (uint32_t separators = 0; i < dirPath.size() && separators < 3; ++i)
			{
				if (dirPath[i] == '\\')
					++separators;
				current += dirPath[i];
			}
		}
		for (; i < dirPath.size(); ++i)
		{
			current += dirPath[i];
			if (RZIsPathSeparator(dirPath[i]) && !DoesDirectoryExist(current))
			{
				if (gRZFileFunctionsW.pCreateDirectoryW && gRZFileFunctionsW.pRemoveDirectoryW)
				{
					BOOL ok = ((CreateDirectoryWFn)gRZFileFunctionsW.pCreateDirectoryW)(ConvertToWide(current).c_str(), NULL);
					if (!ok)
					{
						for (std::list<cRZString>::iterator it = created.begin(); it != created.end(); ++it)
							((RemoveDirectoryWFn)gRZFileFunctionsW.pRemoveDirectoryW)(ConvertToWide(*it).c_str());
						return false;
					}
					created.push_back(current);
				}
				else
				{
					cRZString systemPath;
					RZConvertToSystemEncoding(current, &systemPath, -1);
					if (_mkdir(systemPath.c_str()) != 0)
					{
						for (std::list<cRZString>::iterator it = created.begin(); it != created.end(); ++it)
							_rmdir(it->c_str());
						return false;
					}
					created.push_back(systemPath);
				}
			}
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// merge-into: src/o1/cRZFile/RZFindFileFirst.cpp
// merge-vas: 0091B738
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/cRZFile/RZFindFileFirst.cpp
// merge-vas: 0091B738
