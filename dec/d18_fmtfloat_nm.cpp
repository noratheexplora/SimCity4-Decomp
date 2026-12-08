// flags: o1
// NM 00928C55 float-substitution formatter: finds the first "%" conversion in a template (skipping "%%"), splits it into prefix / spec / suffix, formats the double with the spec's flags (fabs when positive-only), trims trailing zeros back to a space and hands the pieces to the sink (slots 0x40 / 0x58); draft, flow approximate
struct sStrD18 { void *vt; char *b; char *e; int rc; sStrD18(); void Assign(const char *p); void Left(const char *p); int Find(const char *set, int pos); void Erase(int pos, int n); int Len(); int FindStr(const char *s, int a, int b, int c); void Insert(int pos, const char *s, int n); void Replace(int a, const char *p, int n); };   // 0x578390 ...
sStrD18 *SprintfD18(sStrD18 *out, const char *fmt, ...);       // 0x90F574 (cdecl)
const char *CStrD18(sStrD18 *s);                                // 0x9D7E63
int __cdecl StrchrD18(const char *set, int c);                  // 0x9F0960
extern const char kPct[], kConvSet[], kFlagSet[], kTrim[];      // 0xA82800 0xAD1578 0xAD1570 0xAD1560
struct cTplD18 {
	virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4();
	virtual const char *Data();     // 0x14
	virtual void t6();
	virtual int Length();           // 0x1C
};
struct cOutD18 {
	virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13();
	virtual void SetPrec(int a, int b);                 // 0x58
};
struct cSinkD18b {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
	virtual void GetFmt(sStrD18 *out);                  // 0x38
	virtual bool PutNum(int a, int b, int c);           // 0x40 (approximate)
};
struct cFmtD18 {
	virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13();
	virtual void GetFmt(sStrD18 *out);                  // 0x38
	virtual bool Put(void *a, int b, int c);            // 0x40
	bool Subst(double v, cOutD18 *out, cTplD18 *tpl, int arg);   // 0x928C55
};
#pragma code_seg(".text$00928C55")
bool cFmtD18::Subst(double v, cOutD18 *out, cTplD18 *tpl, int arg)
{
	out->SetPrec(0, -1);
	sStrD18 prefix, spec, suffix;
	int len = tpl->Length();
	int pos = 0;
	int p = 0;
	// find the first '%' that is not "%%"
	for (;;) {
		p = 0;
		if (p == -1) break;
		len -= 2;
		if ((unsigned)p < (unsigned)len && tpl->Data()[p + 1] == 0x25) {
			p += 2;
			continue;
		}
		break;
	}
	if (p == -1)
		return false;
	if (p > 0)
		prefix.Left(tpl->Data());
	spec.Assign(tpl->Data() + p);
	int q = spec.Find(kConvSet, 0);
	if (q == -1 || !StrchrD18(kFlagSet, CStrD18(&spec)[q])) {
		return false;
	}
	suffix.Assign(CStrD18(&spec) + q + 1);
	spec.Erase(q + 1, -1);
	int a = 1;
	while ((pos = prefix.FindStr(kPct, 1, a, 1)) != -1)
		prefix.Erase(pos, 1);
	while ((pos = suffix.FindStr(kPct, 1, a, 1)) != -1)
		suffix.Erase(pos, 1);
	sStrD18 num;
	double av = v;
	if (av <= 0.0)
		av = -av;
	SprintfD18(&num, CStrD18(&spec), av);
	sStrD18 fmt;
	GetFmt(&fmt);
	if (fmt.b != fmt.e) {
		int z = num.FindStr(kTrim, 0, 0, 0);
		if (z == -1)
			z = num.Len();
		int k = z - 3;
		while (k > 0 && CStrD18(&num)[k - 1] != 0x20) {
			num.Erase(k, -1);
			k -= 3;
		}
	}
	sStrD18 res;
	bool ok = (v == 0.0) ? Put(&res, arg, -1) : Put(&res, arg, 0);
	if (!ok)
		return false;
	out->SetPrec(0, 0);
	return true;
}
#pragma code_seg()
