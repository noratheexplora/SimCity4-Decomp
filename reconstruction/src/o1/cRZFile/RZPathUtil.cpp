// flags: o1
// Framework path and platform helpers (RZPathUtil/RZPlatform). Names other
// than RZSplitPath and RZIsPathSeparator are not known.
#include <windows.h>
#include <string.h>
#include "gzcom.h"
#include "cIGZString.h"

bool RZIsPathSeparator(char c);   // 0x005F8FE0
void RZSplitFileName(const char *path, char *drive, char *dir, char *name, char *ext);   // 0x00917BCB

// (true for ASCII letters)
#pragma code_seg(".text$00917AE0")
bool RZIsAsciiLetter(char c)
{
	return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

// Kernel32 entry points that do not exist on every Windows version; the wide
// ones are only looked up on Windows NT. One instance lives at 0x00B628E0.
struct cRZKernel32Functions
{
	cRZKernel32Functions();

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

#pragma code_seg(".text$00917AFB")
cRZKernel32Functions::cRZKernel32Functions()
{
	HMODULE kernel32 = GetModuleHandleA("kernel32.dll");
	pGetLongPathNameA = GetProcAddress(kernel32, "GetLongPathNameA");
	pGetDiskFreeSpaceExA = GetProcAddress(kernel32, "GetDiskFreeSpaceExA");
	if (GetVersion() & 0x80000000)
	{
		pCreateFileW = NULL;
		pCopyFileW = NULL;
		pMoveFileExW = NULL;
		pFindFirstFileW = NULL;
		pDeleteFileW = NULL;
		pGetFileAttributesW = NULL;
		pSetFileAttributesW = NULL;
		pGetLongPathNameW = NULL;
		pGetTempPathW = NULL;
		isWindowsNT = false;
		pGetDiskFreeSpaceExW = NULL;
	}
	else
	{
		pCreateFileW = GetProcAddress(kernel32, "CreateFileW");
		pCopyFileW = GetProcAddress(kernel32, "CopyFileW");
		pMoveFileExW = GetProcAddress(kernel32, "MoveFileExW");
		pFindFirstFileW = GetProcAddress(kernel32, "FindFirstFileW");
		pDeleteFileW = GetProcAddress(kernel32, "DeleteFileW");
		pGetFileAttributesW = GetProcAddress(kernel32, "GetFileAttributesW");
		pSetFileAttributesW = GetProcAddress(kernel32, "SetFileAttributesW");
		pGetLongPathNameW = GetProcAddress(kernel32, "GetLongPathNameW");
		pGetTempPathW = GetProcAddress(kernel32, "GetTempPathW");
		pGetDiskFreeSpaceExW = GetProcAddress(kernel32, "GetDiskFreeSpaceExW");
		isWindowsNT = true;
	}
}

// (0x00917BCB, a _splitpath-like drive/dir/name/ext splitter, is a near miss)

// (RZSplitPath, 0x00917D1A, is a near miss: register allocation differs)

// (a drive-rooted "X:\" or UNC "\\" path without "\." or "/." in it)
#pragma code_seg(".text$00918080")
bool RZIsFullPath(const char *path)
{
	if ((isalpha(path[0]) && path[1] == ':' && path[2] == '\\') ||
		(path[0] == '\\' && path[1] == '\\'))
	{
		if (!strstr(path, "\\.") && !strstr(path, "/."))
			return true;
	}
	return false;
}

#pragma code_seg(".text$009180D4")
int RZIsValidFileNameChar(char c)
{
	if (c == '<' || c == '>' || c == ':' || c == '\\' || c == '/' || c == '"' || c == '|' || c == '*' || c == '?')
		return 0;
	return 1;
}

// matches a name against a pattern with '*' and '?' wildcards
#pragma code_seg(".text$00918103")
bool RZWildcardMatch(const char *name, const char *pattern)
{
	for (;;)
	{
		char c = *pattern;
		if (c == '*' && pattern[1] == 0)
			break;
		if (*name == 0)
		{
			if (c != 0)
				return false;
			break;
		}
		if (c == '*')
		{
			if (RZWildcardMatch(name, pattern + 1))
				break;
		}
		else
		{
			if (c != '?' && *name != c)
				return false;
			pattern++;
		}
		name++;
	}
	return true;
}

// (the extension, with its dot, of a path; false if it has none)
#pragma code_seg(".text$00918417")
bool RZGetFileExtension(const cIGZString &path, cIGZString &extension)
{
	char drive[3] = {0};
	char dir[256] = {0};
	char name[256] = {0};
	char ext[256] = {0};
	RZSplitFileName(path.ToChar(), drive, dir, name, ext);
	uint32_t length = strlen(ext);
	extension.FromChar(ext, length);
	return length != 0;
}

// (the drive of a path as "X:\"; false if it has none)
#pragma code_seg(".text$009184C2")
bool RZGetFileDrive(const cIGZString &path, cIGZString &driveOut)
{
	char drive[4] = {0};
	char dir[256] = {0};
	char name[256] = {0};
	char ext[256] = {0};
	RZSplitFileName(path.ToChar(), drive, dir, name, ext);
	uint32_t length = strlen(drive);
	if (length)
	{
		drive[2] = '\\';
		drive[3] = 0;
		driveOut.FromChar(drive, 3);
	}
	return length != 0;
}

// (0x009185C4, which makes a path absolute, is a near miss; 0x00917E7C and
// 0x0091814E are not done)

#pragma code_seg()
