// flags: o1
// d24: cDirFiles-style id list parser (0x97AD40): splits a comma separated list of "<hex id>:..." entries
// (arg 2), lower-cases each, extracts the id and an optional ":filenameasinstanceid" marker, then reports
// (id, text) through the callback interface at object +0x44 (vtable slot 3). Stand-in strings; names inferred.
void __cdecl d24tFree(void *p);                  // 0x90CF63
struct d24Str {
	char *p, *e;
	char pad[0x8];
	int Find(const char *s, int pos);             // 0x442850
	void Erase(int pos, int n);                   // 0x4425C0
};
struct d24T {
	virtual void v0();
	d24Str s;
	d24T();                                       // 0x578390
	d24T(const char *s);                          // 0x40AE00
	~d24T() { if (s.p) d24tFree(s.p); }
	void Assign(const d24T &o);                   // 0x424380
	bool Tok(char delim, d24T *out);              // 0x90F335
	void Trim();                                  // 0x90E8A6
	void Lower();                                 // 0x90EAC5
	d24T Split(const char *seps);                 // 0x90E98C (returns by value)
};
unsigned long __cdecl d24tHex(const char *s);    // 0x90FCEF
struct d24Cb { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Report(unsigned id, d24T *s); };
struct d24Src { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual const char *Key(); };
struct d24Dst {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void SetFlag(int f);      // slot 0x10 (0x40)
	char pad[0x34 - 4]; unsigned key;  // +0x38
	char pad3C[8]; d24Cb cb;           // +0x44 (embedded interface pointer holder)
};
#pragma code_seg(".text$0097AD40")
void d24ParseIds(d24Src *src, const char *list, d24Dst *dst)
{
	if (d24tHex(src->Key()) == *(unsigned *)((char *)dst + 0x38)) {
		d24T text(list);
		d24T tok;
		d24T name;
		do {
			text.Tok(0x2c, &tok);
			tok.Trim();
			if (tok.s.e - tok.s.p) {
				tok.Lower();
				name.Assign(tok.Split((const char *)0xAA0424));
				unsigned id = d24tHex(name.s.p);
				int at = tok.s.Find(":filenameasinstanceid", 0);
				if (at != -1) {
					dst->SetFlag(1);
					tok.s.Erase(at, -1);
				}
				((d24Cb *)((char *)dst + 0x44))->Report(id, &tok);
			}
		} while (tok.s.e != tok.s.p && text.s.e != text.s.p);
	}
}
#pragma code_seg()
