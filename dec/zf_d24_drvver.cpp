// d24: driver file version lookup (register argument ebx = driver record: file name at +0,
// version words at +0x400/+0x404). Builds "<sysdir><sub><name><ext>" with a tiny string and probes
// FindFirstFile; then reads VS_FIXEDFILEINFO. Names inferred; ebx passed as ordinary parameter.
extern "C" {
__declspec(dllimport) unsigned __stdcall GetSystemDirectoryA(char *, unsigned);
__declspec(dllimport) void *__stdcall FindFirstFileA(const char *, void *);
__declspec(dllimport) unsigned __stdcall GetFileVersionInfoSizeA(const char *, unsigned long *);
__declspec(dllimport) int __stdcall GetFileVersionInfoA(const char *, unsigned long, unsigned long, void *);
__declspec(dllimport) int __stdcall VerQueryValueA(const void *, const char *, void **, unsigned *);
}
struct d24Drv { char name[0x400]; unsigned lo, hi; };
struct d24Tag { char c; };
struct d24Str {
	char *start, *finish, *eos;
	void Assign(const char *first, const char *last);                 // 0x44D3A0
	void Append(const char *first, const char *last, d24Tag *tag);    // 0x40EBC0
};
void *__cdecl d24New8(unsigned n);       // 0x90CF54
void __cdecl d24Free(void *p);           // 0x90CF63
void *__cdecl d24Alloc(unsigned n);      // 0x5E55E0
void __cdecl d24Dealloc(void *p);        // 0x5E5620
static inline unsigned d24Len(const char *s) { const char *p = s; while (*p++) ; return p - s - 1; }
#pragma code_seg(".text$008E2470")
bool d24DriverVersion(d24Drv *drv)
{
	const char *subs[7];
	subs[0] = (const char *)0xA85AD8;   // "\\"
	subs[1] = (const char *)0xAC4C5C;   // "\Drivers\\"
	subs[2] = (const char *)0xAC4C50;   // "32\Drivers\\"
	subs[3] = (const char *)0xA80BF0;   // ""
	subs[4] = (const char *)0xA867C8;   // ".dll"
	subs[5] = (const char *)0xAC4C48;   // ".vxd"
	subs[6] = (const char *)0xAC4C40;   // ".sys"
	char sysdir[0x104];
	char data[0x140];
	GetSystemDirectoryA(sysdir, 0x104);
	d24Str path;
	path.start = (char *)d24New8(8);
	path.finish = path.start;
	path.eos = path.start + 8;
	*path.start = 0;
	d24Tag tag;
	for (int i = 0; i < 3; i++) {
		const char *sub = subs[i];
		for (int j = 0; j < 4; j++) {
			path.Assign(sysdir, sysdir + d24Len(sysdir));
			path.Append(sub, sub + d24Len(sub), &tag);
			path.Append(drv->name, drv->name + d24Len(drv->name), &tag);
			const char *ext = subs[j + 3];
			path.Append(ext, ext + d24Len(ext), &tag);
			char *p = path.start;
			if (FindFirstFileA(p, data) != (void *)-1) {
				void *info = 0;
				bool ok = false;
				unsigned size = GetFileVersionInfoSizeA(p, 0);
				if ((int)size > 0) {
					void *buf = d24Alloc(size);
					if (GetFileVersionInfoA(drv->name, 0, size, buf)) {
						unsigned len;
						if (VerQueryValueA(buf, (const char *)0xA85AD8, &info, &len) && info) {
							drv->hi = ((unsigned *)info)[2];
							drv->lo = ((unsigned *)info)[3];
							ok = true;
						}
					}
					d24Dealloc(buf);
				}
				if (p)
					d24Free(p);
				return ok;
			}
		}
	}
	if (path.start)
		d24Free(path.start);
	return false;
}
#pragma code_seg()
