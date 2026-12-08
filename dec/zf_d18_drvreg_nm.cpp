// NM 00990210 graphics-driver registration callback (key, "dll, HEXID" spec, driver map): splits the spec at ',', parses the id with sscanf("%X"), checks the DLL exists next to the exe (or on the path) and registers it with the graphics service, then instantiates/records the driver in the map when the id is known; draft
#include <string>
extern "C" int __cdecl sscanf(const char *, const char *, ...);
struct sStrD18 { void *vt; std::string s; unsigned rc; sStrD18(const char *p); sStrD18(const char *b, const char *e); };   // 0x4089B0 / 0x408480 (string temps)
bool FileExistsD18(const sStrD18 *p);                      // 0x919E96 (cdecl)
struct cSvcD18 {
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual bool QI(unsigned a, unsigned b, void **out);   // 0xC
	virtual void s4();
	virtual void AddPath(const sStrD18 *p);                // 0x14
};
cSvcD18 *GetSvcD18();                                      // 0x90DDF1
void SplitTokenD18(sStrD18 *out, sStrD18 *src, const char *delim);   // 0x90E98C
struct cDrvMapD18 { void Insert(void *out, void *entry); };           // 0x6A29B0
extern const char kComma[], kHexFmt[];                      // 0xA99F14 / 0xADB1B4
struct cDriverD18 {
	virtual void s0(); virtual void s1();
	virtual void Release();                                // 8
};
#pragma code_seg(".text$00990210")
void d18DriverCallback(const sStrD18 *key, const sStrD18 *spec, cDrvMapD18 *map)
{
	sStrD18 whole(spec ? spec->s.c_str() : 0);
	sStrD18 dllName(0);
	SplitTokenD18(&dllName, &whole, kComma);
	unsigned id = 0;
	sscanf(whole.s.c_str(), kHexFmt, &id);
	if (dllName.s.size() != 0) {
		sStrD18 base(dllName.s.c_str());
		sStrD18 full(base.s.c_str());
		if (FileExistsD18(&full))
			GetSvcD18()->AddPath(&full);
		else if (FileExistsD18(&base))
			GetSvcD18()->AddPath(&base);
	}
	if (map) {
		cDriverD18 *drv = 0;
		if (GetSvcD18()->QI(id, 0xa4554849, (void **)&drv)) {
			if (drv) {
				drv->Release();
				drv->Release();
			}
			char entry[8];
			map->Insert(entry, drv);
		}
	}
}
#pragma code_seg()
