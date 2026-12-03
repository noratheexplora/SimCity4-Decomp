// flags: o1
// 0x0092AC06: copy of a {key, str, str} record (two cRZString-like members copied whole)
struct cF172Str { char d[0x14]; cF172Str(const cF172Str &o, unsigned pos, unsigned n); };   // 0x00408BE0
struct sRec3 {
	int k; cF172Str a; cF172Str b;
	sRec3(const sRec3 &o);
};
#pragma code_seg(".text$0092AC06")
sRec3::sRec3(const sRec3 &o) : k(o.k), a(o.a, 0, (unsigned)-1), b(o.b, 0, (unsigned)-1) {}
#pragma code_seg()
