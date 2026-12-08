// flags: o1
// File enumeration (RZFindFileUtil). Unlike Scion's, the framework uses the
// wide-character Win32 functions when they exist (Windows NT), converting the
// names to and from the RZ string encoding.
#include <windows.h>
#include <wchar.h>
#include <string>
#include <vector>
#include "gzcom.h"
#include "cRZString.h"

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

class cRZStringToCharCode
{
public:
	const char *ToCharCode() const;
};

#define TOCHAR(s) reinterpret_cast<const cRZStringToCharCode *>(&(s))->ToCharCode()
inline const char *RZToChar(const cRZString &s)
{
	return reinterpret_cast<const cRZStringToCharCode *>(&s)->ToCharCode();
}

void RZStringToWide(const cIGZString &src, wchar_t *dest, uint32_t *length, uint32_t encoding);  // 0x009113EF
void RZConvertToSystemEncoding(const cIGZString &src, cRZString *dest, int32_t length);            // 0x0091152F

typedef DWORD (WINAPI *GetFileAttributesWFn)(LPCWSTR);
typedef DWORD (WINAPI *SetFileAttributesWFn)(LPCWSTR, DWORD);
typedef BOOL (WINAPI *DeleteFileWFn)(LPCWSTR);
typedef BOOL (WINAPI *MoveFileExWFn)(LPCWSTR, LPCWSTR, DWORD);
typedef BOOL (WINAPI *CopyFileWFn)(LPCWSTR, LPCWSTR, BOOL);
typedef HANDLE (WINAPI *CreateFileWFn)(LPCWSTR, DWORD, DWORD, LPSECURITY_ATTRIBUTES, DWORD, DWORD, HANDLE);
typedef HANDLE (WINAPI *FindFirstFileWFn)(LPCWSTR, LPWIN32_FIND_DATAW);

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


int FUN_0091814E(const char *path, char *buffer, int size);   // 0x0091814E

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
};
bool RZResolveShortcut(std::wstring *path, std::wstring *out);   // 0x009198F3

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

#pragma code_seg(".text$0091A035")
bool cRZFile::SetAttributes(const cIGZString &path, uint32_t flags, bool set)
{
	cRZString systemPath;
	DWORD attr;
	bool result = false;
	if (gRZKernel32Functions.pGetFileAttributesW && gRZKernel32Functions.pSetFileAttributesW)
		attr = ((GetFileAttributesWFn)gRZKernel32Functions.pGetFileAttributesW)(ConvertToWide(path).c_str());
	else
	{
		cRZString unused;
		RZConvertToSystemEncoding(path, &systemPath, -1);
		attr = GetFileAttributesA(systemPath.c_str());
	}
	DWORD n = attr;
	if (flags & 2)
	{
		if (set)
			n &= ~1;
		else
			n |= 1;
	}
	if ((flags & 8) || (flags & 0x10))
		return false;
	if (flags & 0x20)
	{
		if (set)
			n |= 0x20;
		else
			n &= ~0x20;
	}
	if (flags & 0x40)
	{
		if (set)
			n |= 2;
		else
			n &= ~2;
	}
	if (flags & 0x80)
	{
		if (set)
			n |= 4;
		else
			n &= ~4;
	}
	if (flags & 0x1000)
	{
		if (set)
			n |= 1;
		else
			n &= ~1;
	}
	if (n == attr)
		return true;
	if (gRZKernel32Functions.pSetFileAttributesW)
		result = ((SetFileAttributesWFn)gRZKernel32Functions.pSetFileAttributesW)(ConvertToWide(path).c_str(), n) != 0;
	else
		result = SetFileAttributesA(systemPath.c_str(), n) != 0;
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
