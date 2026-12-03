// flags: o1
// cGZCOMLibrary::Load: loads the plug-in DLL (by its wide-character name on
// Windows NT), finds its GZCOM director and initializes it. The failure
// messages are formatted but not shown (the reporting was compiled out).
#include <vector>
#include "gzcom.h"
#include "cGZCOMLibrary.h"

class cIGZCOMDllDirectorInit : public cIGZUnknown
{
public:
	virtual bool InitializeCOM(cIGZCOM *com, const cIGZString &libraryPath) = 0;
};

typedef cIGZCOMDllDirectorInit *(*GZDllGetGZCOMDirectorFn)();

cIGZCOM *GZCOM();
extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);
void RZStringToWide(const cIGZString &src, wchar_t *dest, uint32_t *length, uint32_t encoding);  // 0x009113EF
void RZConvertToSystemEncoding(const cIGZString &src, cRZString *dest, int32_t length);           // 0x0091152F
bool RZLoadLibraryA(HINSTANCE *handle, const char *path);                                        // 0x0087B23D
bool RZLoadLibraryW(HINSTANCE *handle, const wchar_t *path);                                     // 0x0087B276
bool RZGetProcAddress(void *function, HINSTANCE *handle, const char *name);                      // 0x0087B2DB

#pragma code_seg(".text$0087BA7E")
bool cGZCOMLibrary::Load()
{
	if (!loaded)
	{
		cRZString systemPath;
		RZConvertToSystemEncoding(libraryPath, &systemPath, -1);
		if (GetVersion() & 0x80000000)
			RZLoadLibraryA(&handle, systemPath.c_str());
		else
		{
			uint32_t length = libraryPath.size();
			std::vector<wchar_t> buffer(length + 1);
			wchar_t *wide = &buffer[0];
			RZStringToWide(libraryPath, wide, &length, 0x10);
			wide[length] = 0;
			RZLoadLibraryW(&handle, wide);
		}

		if (!handle)
		{
			cRZString message;
			char *systemMessage = NULL;
			FormatMessageA(0x1300, NULL, GetLastError(), 0x400, (LPSTR)&systemMessage, 0, NULL);
			if (systemMessage)
			{
				RZStringSprintf(&message, "Failed to load the requested dll \"%s\"\nWindows error message - \"%s\"", systemPath.c_str(), systemMessage);
				LocalFree(systemMessage);
			}
			return false;
		}

		else
		{
			loaded = true;
			GZDllGetGZCOMDirectorFn getDirector = NULL;
			HINSTANCE module = handle;
			RZGetProcAddress(&getDirector, &module, "GZDllGetGZCOMDirector");
			if (!getDirector)
			{
				Free();
				return false;
			}

			cIGZCOMDllDirectorInit *dllDirector = getDirector();
			if (!dllDirector)
			{
				cRZString message;
				RZStringSprintf(&message, "cGZCOMLibrary::Load: Failed to aquire GZCOM director from library: \"%s\"\n", libraryPath.c_str());
				Free();
				return false;
			}
			director = reinterpret_cast<cIGZCOMDirector *>(dllDirector);
			if (!dllDirector->InitializeCOM(GZCOM(), libraryPath))
			{
				cRZString message;
				RZStringSprintf(&message, "cGZCOMLibrary::Load: GZCOM Director failed initialization in library: \"%s\"\n", libraryPath.c_str());
				Free();
				return false;
			}
		}
	}
	return true;
}

#pragma code_seg()
