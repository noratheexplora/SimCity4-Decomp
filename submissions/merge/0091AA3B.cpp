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
bool RZResolveShortcut(std::wstring *path, std::wstring *out);   // 0x009198F3
void RZWideToRZString(const wchar_t *src, uint32_t length, uint32_t encoding, cRZString *dest);   // 0x00911358

// (resolves a shortcut file to its target; dest gets the target path)
// (The original builds the path string in its own slot before it pushes the address of the target, and frees
// it and the converted text after the call: a by-value parameter of an expanded helper.)
// codegen-only: __forceinline, cl does not expand it by itself at /O1 (plain inline tested, 0.211;
// without the helper 0.042)
__forceinline bool ResolveShortcut(std::wstring path, std::wstring &target)
{
	return RZResolveShortcut(&path, &target);
}

#pragma code_seg(".text$0091AA3B")
bool RZResolveShortcutName(const cIGZString &src, cRZString *dest)
{
    if (gRZKernel32Functions.isWindowsNT)
    {
        std::wstring target;
        if (ResolveShortcut(std::wstring(ConvertToWide(src).c_str()), target))
        {
            RZWideToRZString(target.c_str(), target.size(), 0x10, dest);
            return true;
        }
        return false;
    }
    else
    {
        cRZString systemPath;
        RZConvertToSystemEncoding(src, &systemPath, -1);
        char buffer[0x105];
        if (FUN_0091814E(systemPath.c_str(), buffer, 0x104))
        {
            dest->FromChar(buffer);
            return true;
        }
    }
    return false;
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/cRZFile/RZFindFileFirst.cpp
// merge-vas: 0091AA3B
