// d24: driver file version lookup. The driver record is passed in ebx (file-static helper
// with a register calling convention, called only from 0x008E2660). Builds
// "<system dir><sub dir><name><ext>", probes FindFirstFile and reads VS_FIXEDFILEINFO.
#include <string.h>
extern "C" {
__declspec(dllimport) unsigned __stdcall GetSystemDirectoryA(char *buffer, unsigned size);
__declspec(dllimport) void *__stdcall FindFirstFileA(const char *name, void *findData);
__declspec(dllimport) unsigned long __stdcall GetFileVersionInfoSizeA(const char *name, unsigned long *handle);
__declspec(dllimport) int __stdcall GetFileVersionInfoA(const char *name, unsigned long handle, unsigned long size, void *data);
__declspec(dllimport) int __stdcall VerQueryValueA(const void *block, const char *subBlock, void **buffer, unsigned *len);
}
struct d24Drv { char name[0x400]; unsigned versionLo; unsigned versionHi; };   // TODO(layout)
struct FwdTag_0040EBC0 {};
struct Str_0040EBC0 {
	char *b, *e, *eos;
	Str_0040EBC0 &Assign(const char *first, const char *last);                                // 0x0044D3A0
	Str_0040EBC0 &Append(const char *first, const char *last, const FwdTag_0040EBC0 &);      // 0x0040EBC0
};
void *__cdecl RZSTLAlloc(unsigned n);       // 0x0090CF54
void __cdecl RZSTLFree(void *p);            // 0x0090CF63
void *__cdecl G20NewArray(unsigned n);      // 0x005E55E0
void __cdecl G84L_DelArr_005E5620(void *p); // 0x005E5620

#pragma code_seg(".text$008E2470")
bool d24DriverVersion(d24Drv *drv)
{
	// [0..2]: sub directories of the system directory, [3..6]: file extensions
	const char *parts[7];
	parts[0] = (const char *)0xA85AD8;
	parts[1] = (const char *)0xAC4C5C;
	parts[2] = (const char *)0xAC4C50;
	parts[3] = (const char *)0xA80BF0;
	parts[4] = (const char *)0xA867C8;
	parts[5] = (const char *)0xAC4C48;
	parts[6] = (const char *)0xAC4C40;
	char sysDir[0x104];
	char findData[0x140];
	GetSystemDirectoryA(sysDir, 0x104);
	Str_0040EBC0 path;
	path.b = (char *)RZSTLAlloc(8);
	path.e = path.b;
	path.eos = path.b + 8;
	*path.b = 0;
	FwdTag_0040EBC0 tag;
	for (int i = 0; i < 3; i++) {
		const char *dir = parts[i];
		for (int j = 0; j < 4; j++) {
			path.Assign(sysDir, sysDir + strlen(sysDir));
			path.Append(dir, dir + strlen(dir), tag);
			path.Append(drv->name, drv->name + strlen(drv->name), tag);
			const char *ext = parts[j + 3];
			path.Append(ext, ext + strlen(ext), tag);
			if (FindFirstFileA(path.b, findData) != (void *)-1) {
				void *info = 0;
				bool ok = false;
				int size = GetFileVersionInfoSizeA(path.b, 0);
				if (size > 0) {
					void *data = G20NewArray(size);
					if (GetFileVersionInfoA(drv->name, 0, size, data)) {
						unsigned len;
						if (VerQueryValueA(data, (const char *)0xA85AD8, &info, &len) && info) {
							drv->versionHi = ((unsigned *)info)[2];
							drv->versionLo = ((unsigned *)info)[3];
							ok = true;
						}
					}
					G84L_DelArr_005E5620(data);
				}
				if (path.b)
					RZSTLFree(path.b);
				return ok;
			}
		}
	}
	if (path.b)
		RZSTLFree(path.b);
	return false;
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008E2470
