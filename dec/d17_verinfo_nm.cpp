// NM 00888820 find a driver DLL under the system directory (3 dirs x 4 names) and read its file version into out[0x400..]; /O2; draft, control flow complete
#include <windows.h>
#include <string.h>
#include <string>
extern const char d17Sub[];     // 0xA85AD8 "\\"
extern const char *d17Dirs[3];  // dirs: first is d17Sub
extern const char *d17Names[4];
#pragma code_seg(".text$00888820")
bool d17FindVer(char *out)
{
	char sysdir[0x104];
	GetSystemDirectoryA(sysdir, 0x104);
	std::string path;
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 4; j++) {
			path.assign(sysdir, sysdir + strlen(sysdir));
			path.append(d17Dirs[i], d17Dirs[i] + strlen(d17Dirs[i]));
			path.append(out, out + strlen(out));
			path.append(d17Names[j], d17Names[j] + strlen(d17Names[j]));
			WIN32_FIND_DATAA fd;
			if (FindFirstFileA(path.c_str(), &fd) != INVALID_HANDLE_VALUE) goto found;
		}
	}
	return false;
found:
	{
		DWORD len = GetFileVersionInfoSizeA(path.c_str(), 0);
		char *buf = len ? (char *)operator new(len) : 0;
		if (len) memset(buf, 0, len);
		VS_FIXEDFILEINFO *vi;
		UINT vl;
		if (!GetFileVersionInfoA(out, 0, len, buf) || !VerQueryValueA(buf, (LPSTR)d17Sub, (LPVOID *)&vi, &vl)) {
			if (buf) operator delete(buf);
			return false;
		}
		*(DWORD *)(out + 0x404) = vi->dwFileVersionMS;
		*(DWORD *)(out + 0x400) = vi->dwFileVersionLS;
		if (buf) operator delete(buf);
		return true;
	}
}
#pragma code_seg()
