// flags: o1
// NM 00890FC4 resolve the three path strings (+0xc8/+0xdc/+0xf0) from a name: mode A parses via a service keyed by lookups, mode B scans parts; many cRZString temps (stand-ins); draft, control flow approximate
typedef unsigned int uint32_t;
struct d17S { void *vt; char *p; int a, b; };    // string temp, freed with d17Free(p)
struct d17Rng { char *b, *e; };
void d17Free(void *);                                   // 0x90CF63
d17S *d17Fmt(d17S *out, const char *p, const char *fmt);   // 0x41E270 (sprintf-ish to temp)
void __fastcall d17SCtor(d17S *, d17S *);               // 0x408B90 (from temp)
void __fastcall d17SCtorC(d17S *, const char *);        // 0x408480
void __fastcall d17SAssign(d17S *, d17S *);             // 0x424380
bool d17Check(d17S *);                                  // 0x919E96
void __fastcall d17Log(d17S *);                         // 0x578390
struct d17Ctx { char pad[0x30]; };
void __fastcall d17Ctx_ctor(d17Ctx *, d17S *);          // 0x91CEE3
void __fastcall d17Ctx_dtor(d17Ctx *);                  // 0x91CDE3
bool __fastcall d17Ctx_find(d17Ctx *, d17S *, d17S *, d17S *);   // 0x91CBB3
struct d17Svc { virtual int a() = 0; virtual int b() = 0; virtual int c() = 0; virtual int d() = 0; virtual int e() = 0; virtual const char *Name() = 0; /* 0x14 */ };
struct d17Svc2 { char pad[0x94]; };
d17Svc *d17GetSvc();     // 0x8793EC (returns object with slot 0x94 -> object with slot 0x14)
struct d17Self {
	char pad[0x1c]; struct Sv { virtual int a() = 0; virtual int b() = 0; virtual int c() = 0; virtual int d() = 0; virtual int e() = 0; virtual int f() = 0; virtual int g() = 0; virtual const char *N1c() = 0; virtual const char *N20() = 0; } *sv;
	char pad20[0xb4 - 0x20]; int b4; char *b8, *bc; char pad_c0[8]; d17S s_c8; d17S s_dc; d17S s_f0; char pad_104[0x108 - 0x104 - 4 + 4];
	char pad_108[4]; int *f108, *f10c; char pad110[0x11c - 0x110]; char *r11c, *r120; char pad124[0x12c - 0x124 + 0]; char m12c, m12d;
	bool Resolve();
};
const char *d17Prefix(d17S *);   // 0x9D7E63
int d17Strcmp(const char *, const char *);   // 0xA04487
#pragma code_seg(".text$00890FC4")
bool d17Self::Resolve()
{
	if (b8 == bc) return false;
	if (m12c) {
		d17S t1, t2, t3, tmp;
		const char *base = b4 ? (const char *)&b4 : 0;
		d17Fmt(&tmp, base, (const char *)0xac51cc);
		d17SCtor(&t1, &tmp);
		d17Free(tmp.p);
		if (!d17Check(&t1)) { d17Free(t1.p); return false; }
		d17SCtorC(&t2, d17GetSvc()->Name());
		d17Log(&t3);
		if (t2.a != t2.b) {
			d17Ctx cx;
			d17Ctx_ctor(&cx, &t1);
			d17S k;
			d17SCtorC(&k, (const char *)0xaa1dd0);
			bool ok = d17Ctx_find(&cx, &t2, &k, &t3);
			d17Free(k.p);
			if (ok) { d17Fmt(&tmp, base, 0); d17SCtor(&k, &tmp); d17SAssign(&s_c8, &k); d17Free(k.p); }
			d17SCtorC(&k, (const char *)0xa86ec0);
			ok = d17Ctx_find(&cx, &t2, &k, &t3);
			d17Free(k.p);
			if (ok) { d17Fmt(&tmp, base, 0); d17SCtor(&k, &tmp); d17SAssign(&s_dc, &k); d17Free(k.p); }
			d17SCtorC(&k, (const char *)0xa86eac);
			ok = d17Ctx_find(&cx, &t2, &k, &t3);
			d17Free(k.p);
			if (ok) { d17Fmt(&tmp, base, 0); d17SCtor(&k, &tmp); d17SAssign(&s_f0, &k); d17Free(k.p); }
			d17Ctx_dtor(&cx);
			d17Free(t3.p); d17Free(t2.p); d17Free(t1.p);
			return true;
		}
		d17Free(t3.p); d17Free(t2.p); d17Free(t1.p);
		return false;
	}
	if (!m12d) return false;
	char buf[0x30];
	bool result = false;
	d17S t1;
	if (*f10c - *f108 == 0 && r120 - r11c == 0) {
		d17S tmp;
		d17Fmt(&tmp, b4 ? (const char *)&b4 + 0 : 0, 0);
		d17SCtor(&t1, &tmp);
		d17Free(tmp.p);
		d17Ctx cx;
		d17Ctx_ctor(&cx, &t1);
		d17Check(&t1);
		d17Ctx_dtor(&cx);
		d17Free(t1.p);
		return false;
	}
	bool flag = true;
	d17S t2;
	d17Log(&t2);
	if (*f10c - *f108 != 0) {
		if (d17Strcmp(d17Prefix(&t2), sv->N1c()) != 0) flag = false;
	}
	if (flag && r120 - r11c != 0) {
		d17S tmp, t4;
		d17Fmt(&tmp, 0, 0);
		d17SCtor(&t4, &tmp);
		d17Free(tmp.p);
		if (d17Check(&t4)) {
			d17Ctx_ctor((d17Ctx *)buf, &t4);
			d17SAssign(&s_dc, &s_c8);
			d17SAssign(&s_f0, &s_c8);
		} else flag = false;
		d17Free(t4.p);
	}
	d17Free(t2.p);
	return flag;
}
#pragma code_seg()
