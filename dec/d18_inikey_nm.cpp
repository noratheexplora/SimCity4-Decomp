// flags: o1
// NM 00921621 ini-style key dispatcher: resolves a key through the typed lookup (slot 0x54) when enabled, otherwise strips one of two configured prefixes (+0x58 / +0x6C strings) from the lower-cased key and forwards the remainder to slot 0x5C with a which-prefix flag; draft
#include <string>
struct sStrD18 { void *vt; std::string s; unsigned rc; sStrD18(const char *p); void Trim(); void MakeLower(); void Mid(sStrD18 *out, int pos, int n, int m); void TrimAll(); };   // 0x40AE00 / 0x90E8A6 / 0x90EAC5 / 0x90EA57 / 0x90E869
struct sFindD18 { char b[8]; int pos; int len; sFindD18(); };                   // 0x91307C: scratch record
unsigned FindPrefixD18(std::string *s, const char *p, unsigned pos, unsigned n);   // 0x4427F0
struct sTmpD18 { char b[0x14]; sTmpD18(const sStrD18 &s); };                      // 0x408BE0
void ApplyD18(void *self, int a, int b, int c, int d);   // 0x9215A3 (thiscall approximation)
struct cIniKeyD18 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void Typed50(const char *k, int v);        // 0x50
	virtual int Typed54(const char *k, int *out);      // 0x54
	virtual void Forward5C(int which, sTmpD18 *rest);  // 0x5C (approximate)
	char pad[0x54 - 4];
	bool typed;                                         // +0x54
	char pad2[3];
	std::string prefA;                                  // +0x58
	std::string prefB;                                  // +0x6C
	bool Resolve(const char *key, int *out);            // 0x921621
};
#pragma code_seg(".text$00921621")
bool cIniKeyD18::Resolve(const char *key, int *out)
{
	*out = 0;
	if (typed && Typed54(key, out)) {
		sFindD18 f;
		Typed50(key, *out);
		ApplyD18(this, *out, 0, 0, f.pos);
		return true;
	}
	if (prefA.empty() && prefB.empty())
		return false;
	sStrD18 k(key);
	k.Trim();
	k.MakeLower();
	sStrD18 head(0);
	if (FindPrefixD18(&head.s, prefA.data(), 0, prefA.size()) == 0) {
		sStrD18 rest(0);
		k.Mid(&rest, prefA.size(), (unsigned)-1, 0);
		sTmpD18 t(rest);
		Forward5C(1, &t);
	} else if (FindPrefixD18(&head.s, prefB.data(), 0, prefB.size()) == 0) {
		sStrD18 rest(0);
		k.Mid(&rest, prefB.size(), (unsigned)-1, 0);
		sTmpD18 t(rest);
		Forward5C(0, &t);
	} else {
		return false;
	}
	return true;
}
#pragma code_seg()
