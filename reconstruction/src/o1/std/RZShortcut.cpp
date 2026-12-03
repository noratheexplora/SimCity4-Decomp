// flags: o1
// Resolving a Windows shortcut (.lnk) through ole32 loaded by hand.
#include <windows.h>
#include <string>
#include <wchar.h>
#include <string.h>
#include <new>

typedef std::basic_string<unsigned short> tWString;

// (basic_string<unsigned short>::assign(const unsigned short *), 0x00996433, called out of line)
class tWStringAssign
{
public:
	void AssignCStr(const unsigned short *s);
};

struct tIUnknown
{
	virtual long __stdcall QueryInterface(const GUID &iid, void **out) = 0;
	virtual unsigned long __stdcall AddRef() = 0;
	virtual unsigned long __stdcall Release() = 0;
};
struct tIPersistFile : tIUnknown
{
	virtual long __stdcall GetClassID(void *) = 0;
	virtual long __stdcall IsDirty() = 0;
	virtual long __stdcall Load(const unsigned short *file, unsigned long mode) = 0;
};
struct tIShellLinkW : tIUnknown
{
	virtual long __stdcall GetPath(unsigned short *buf, int cch, void *fd, unsigned long flags) = 0;
	virtual long __stdcall s4() = 0; virtual long __stdcall s5() = 0; virtual long __stdcall s6() = 0; virtual long __stdcall s7() = 0;
	virtual long __stdcall s8() = 0; virtual long __stdcall s9() = 0; virtual long __stdcall s10() = 0; virtual long __stdcall s11() = 0;
	virtual long __stdcall s12() = 0; virtual long __stdcall s13() = 0; virtual long __stdcall s14() = 0; virtual long __stdcall s15() = 0;
	virtual long __stdcall s16() = 0; virtual long __stdcall s17() = 0; virtual long __stdcall s18() = 0;
	virtual long __stdcall Resolve(void *hwnd, unsigned long flags) = 0;
};

extern const GUID gCLSID_ShellLink;    // 0x00AC27F4
extern const GUID gIID_ShellLinkW;     // 0x00AC27D4
extern const GUID gIID_PersistFile;    // 0x00AC2804
extern const GUID gIID_ShellLinkA;     // 0x00AC27E4

typedef long (WINAPI *PFNCoInitialize)(void *);
typedef long (WINAPI *PFNCoCreateInstance)(const GUID &, void *, unsigned long, const GUID &, void **);
typedef void (WINAPI *PFNCoUninitialize)();

#pragma code_seg(".text$009198F3")
bool RZResolveShortcut(tWString *path, tWString *out)
{
	unsigned pos = path->rfind((unsigned short)'.');
	bool result = false;
	if (pos != (unsigned)-1 && _wcsicmp((const wchar_t *)path->c_str() + pos, L".lnk") == 0)
	{
		unsigned short wide[0x106];
		WIN32_FIND_DATAW find;
		tIPersistFile *file = 0;
		tIShellLinkW *link = 0;
		find.cFileName[0] = 0;
		wide[0] = 0;
		HMODULE ole = LoadLibraryA("Ole32.dll");
		if (ole)
		{
			PFNCoInitialize coInit = (PFNCoInitialize)GetProcAddress(ole, "CoInitialize");
			PFNCoUninitialize coUninit = (PFNCoUninitialize)GetProcAddress(ole, "CoUninitialize");
			PFNCoCreateInstance coCreate = (PFNCoCreateInstance)GetProcAddress(ole, "CoCreateInstance");
			if (coInit && coUninit && coCreate)
			{
				if (coInit(0) >= 0)
				{
					if (coCreate(gCLSID_ShellLink, 0, 1, gIID_ShellLinkW, (void **)&link) >= 0)
					{
						if (link->QueryInterface(gIID_PersistFile, (void **)&file) >= 0)
						{
							if (file->Load(path->c_str(), 0) >= 0
								&& link->Resolve(0, 1) >= 0
								&& link->GetPath(wide, 0x105, &find, 0) == 0)
							{
								((tWStringAssign *)out)->AssignCStr(wide);
								result = true;
							}
							file->Release();
							file = 0;
						}
						link->Release();
						link = 0;
					}
					coUninit();
				}
			}
			FreeLibrary(ole);
		}
	}
	return result;
}

// (the target of a shortcut, as text; the length with the terminator, 0 if the path is no shortcut, -1 on failure)
#pragma code_seg(".text$0091814E")
int RZResolveShortcutA(const char *path, char *out, int outSize)
{
	const char *dot = strrchr(path, '.');
	int result = 0;
	if (dot && lstrcmpiA(dot, ".lnk") == 0)
	{
		char buf[0x105];
		WIN32_FIND_DATAA find;
		tIPersistFile *file = 0;
		tIShellLinkW *link = 0;
		find.cFileName[0] = 0;
		buf[0] = 0;
		HMODULE ole = LoadLibraryA("Ole32.dll");
		if (ole)
		{
			PFNCoInitialize coInit = (PFNCoInitialize)GetProcAddress(ole, "CoInitialize");
			PFNCoUninitialize coUninit = (PFNCoUninitialize)GetProcAddress(ole, "CoUninitialize");
			PFNCoCreateInstance coCreate = (PFNCoCreateInstance)GetProcAddress(ole, "CoCreateInstance");
			if (coInit && coUninit && coCreate)
			{
				if (coInit(0) >= 0)
				{
					if (coCreate(gCLSID_ShellLink, 0, 1, gIID_ShellLinkA, (void **)&link) >= 0)
					{
						if (link->QueryInterface(gIID_PersistFile, (void **)&file) >= 0)
						{
							int length = lstrlenA(path) + 1;
							unsigned short *wide = (unsigned short *)operator new(length * 2);
							MultiByteToWideChar(0, 1, path, length, (LPWSTR)wide, length);
							if (file->Load(wide, 0) >= 0
								&& link->Resolve(0, 1) >= 0
								&& link->GetPath((unsigned short *)buf, 0x105, &find, 0) == 0)
							{
								result = lstrlenA(buf) + 1;
								if (out)
									lstrcpynA(out, buf, outSize);
							}
							file->Release();
							file = 0;
							operator delete(wide);
						}
						link->Release();
						link = 0;
					}
					coUninit();
				}
			}
			FreeLibrary(ole);
		}
		if (result == 0)
			result = -1;
	}
	return result;
}
#pragma code_seg()
