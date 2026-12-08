// d24: GZGraphic2.ini driver table init (0x9904D0, __fastcall: ecx = this): opens the ini file named by the
// string at +0x88, enumerates "Graphics Drivers" with the callback 0x990210 (or, when the section is
// missing, registers the built-in SimGLRef / SimGLSoft / SimGLDx7 drivers), then selects the current driver
// id (default 0xBADB6906, from "Current Graphics Driver"/"Driver" as hex, else 0x7ACA35C6). Names inferred.
typedef unsigned int u32;
void __cdecl d24gFree(void *p);                       // 0x90CF63
void *__cdecl d24gNew(u32 n);                         // 0x90CF54
struct d24Tag { char c; };
struct d24g {                                         // string with vptr + start/finish/eos
	virtual void v0();
	char *p, *e, *eos; char pad[8];
	d24g();                                         // 0x578390 (unused here)
	d24g(const char *s);                              // 0x408480
	d24g(const char *f, const char *l, d24Tag *t);    // 0x407FA0
	~d24g() { if (p) d24gFree(p); }
	void Append(const char *f, const char *l, d24Tag *t);   // 0x40EBC0
	const char *Cstr();                               // 0x9D7E63
};
bool __cdecl d24gIsPath(d24g *s);                     // 0x919E96
void __cdecl d24gMakePath(d24g *s);                   // 0x913DA6
struct d24Ini {
	char d[0x40];
	d24Ini(d24g *path);                               // 0x91CEE3
	~d24Ini();                                        // 0x91CDE3
	bool HasSection(d24g *name);                      // 0x91C95A
	bool GetKey(d24g *sec, d24g *key, d24g *out);     // 0x91CBB3
	void Enum(d24g *name, void *fn, void *ctx);       // 0x91D91C
};
void __cdecl d24gCallback(d24g *a, d24g *b, void *ctx);   // 0x990210
int __cdecl d24gScan(const char *s, const char *fmt, ...);   // 0x9EF536 (_sscanf)
struct d24Drivers { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual int Find(u32 id);                          // slot 6 (+0x18)
	virtual void Select(int h);                        // slot 7 (+0x1C)
};
struct d24Gfx {
	char pad0[0x20]; d24Drivers drv;                   // +0x20 (embedded interface)
	char pad24[0x54]; d24g sec78;                      // +0x78 (callback context object)
	char pad7C[0xC - 4]; u32 curId;                    // layout approximate
	bool Init();                                       // 0x9904D0
};
#pragma code_seg(".text$009904D0")
bool __fastcall d24GfxInit(char *self)
{
	d24g *iniName = (d24g *)(self + 0x88);
	d24Tag tag;
	if (*(char **)(self + 0x8C) == *(char **)(self + 0x90) || !d24gIsPath(iniName)) {
		d24gMakePath(iniName);
		((d24g *)(self + 0x8C - 0x4))->Append("GZGraphic2.ini", "GZGraphic2.ini" + 14, &tag);
	}
	d24Ini ini(iniName);
	bool found;
	{
		d24g sect("Graphics Drivers", "Graphics Drivers" + 16, &tag);
		found = ini.HasSection(&sect);
	}
	if (!found) {
		{
			d24g a("SimGLRef.dll,  C4554841");
			d24g b("OpenGL");
			d24gCallback(&b, &a, self + 0x78);
		}
		{
			d24g a("SimGLSoft.dll, 7ACA35C6");
			d24g b("Software");
			d24gCallback(&b, &a, self + 0x78);
		}
		{
			d24g a("SimGLDx7.dll,  BADB6906");
			d24g b("");
			d24gCallback(&b, &a, self + 0x78);
		}
	} else {
		ini.Enum(&d24g("Graphics Drivers"), (void *)d24gCallback, self + 0x78);
	}
	u32 *cur = (u32 *)(self + 0x84);
	d24Drivers *drv = (d24Drivers *)(self + 0x20);
	int h;
	if (*cur != 0) {
		h = drv->Find(*cur);
		if (h != 0) {
			drv->Select(h);
			return true;
		}
	}
	*cur = 0xBADB6906;
	d24g val;
	bool ok;
	{
		d24g s1("Current Graphics Driver");
		if (!ini.HasSection(&s1)) {
			ok = false;
		} else {
			d24g k("Driver");
			d24g s2("Current Graphics Driver");
			ok = ini.GetKey(&s2, &k, &val);
		}
	}
	if (ok)
		d24gScan(val.Cstr(), "%X", cur);
	h = drv->Find(*cur);
	if (h == 0) {
		*cur = 0x7ACA35C6;
		h = drv->Find(0x7ACA35C6);
	}
	if (h == 0)
		return false;
	drv->Select(h);
	return true;
}
#pragma code_seg()
