// flags: o1
// NM 00928699 localisation key builder: formats a numeric suffix by magnitude (<100/<1000/<10000), then, per object type (this+8) and variant (arg 5: 0..5), sprintf's "<id>-<name>..." style keys from the two helper strings (virtual 0x1C/0x20) and delivers the text to the sink's slot 0x10; draft, format-string layouts approximate
struct sStrD18 { void *vt; char *b; char *e; int rc; sStrD18(); };    // 0x578390 (std::string stand-in)
sStrD18 *SprintfD18(sStrD18 *out, const char *fmt, ...);              // 0x90F574 (cdecl)
const char *CStrD18(sStrD18 *s);                                       // 0x9D7E63
extern const char fNum2[], fNum3[], fNum4[], fNum5[];                  // 0xAD1448 0xAD1440 0xAD1438 0xAD1430
extern const char fK0[], fK1[], fK2[], fK3[], fK4[], fK5[], fK6[], fK7[];   // key formats (0xAD1xxx), approximate
struct cSinkD18 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void Put(const char *s); };   // 0x10
struct cKeyD18 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void NameA(int id, sStrD18 *out);     // 0x1C
	virtual void NameB(int id, sStrD18 *out);     // 0x20
	int pad04;
	int type;                                     // +8
	bool Build(int id, int aux, unsigned num, cSinkD18 *sink, int variant);   // 0x928699
};
#pragma code_seg(".text$00928699")
bool cKeyD18::Build(int id, int aux, unsigned num, cSinkD18 *sink, int variant)
{
	sStrD18 out, nameA, nameB, suffix;
	if (variant != 0 && variant != 1) {
		NameA(id, &nameA);
		NameB(id, &nameB);
	}
	SprintfD18(&suffix, num < 100 ? fNum2 : num < 1000 ? fNum3 : num < 10000 ? fNum4 : fNum5, num);
	switch (type) {
	case 0xe:
	case 0x10:
		if (variant == 0)
			SprintfD18(&out, fK0, aux, id, CStrD18(&suffix));
		else if (variant == 1)
			SprintfD18(&out, fK1, id, CStrD18(&suffix));
		else
			return false;
		break;
	case 0xf:
		switch (variant) {
		case 0: SprintfD18(&out, fK2, aux, id, CStrD18(&suffix)); break;
		case 1: SprintfD18(&out, fK3, id, CStrD18(&suffix)); break;
		case 2: SprintfD18(&out, fK4, CStrD18(&suffix), nameA.b); break;
		case 3: SprintfD18(&out, fK5, aux, nameA.b, CStrD18(&suffix)); break;
		case 4: SprintfD18(&out, fK6, nameB.b, CStrD18(&suffix)); break;
		case 5: SprintfD18(&out, fK7, aux, nameB.b, CStrD18(&suffix)); break;
		default: return false;
		}
		break;
	case 0x11: case 0x12: case 0x14:
		switch (variant) {
		case 0: SprintfD18(&out, fK0, aux, id, CStrD18(&suffix)); break;
		case 1: SprintfD18(&out, fK1, id, CStrD18(&suffix)); break;
		case 2: SprintfD18(&out, fK2, nameB.b, CStrD18(&suffix)); break;
		case 3: SprintfD18(&out, fK3, aux, nameB.b, CStrD18(&suffix)); break;
		case 4: SprintfD18(&out, fK4, nameA.b, CStrD18(&suffix)); break;
		case 5: SprintfD18(&out, fK5, aux, nameA.b, CStrD18(&suffix)); break;
		default: return false;
		}
		break;
	default:
		switch (variant) {
		case 0: SprintfD18(&out, fK0, id, aux, CStrD18(&suffix)); break;
		case 1: SprintfD18(&out, fK1, CStrD18(&suffix), id); break;
		case 2: SprintfD18(&out, fK2, nameB.b, aux, CStrD18(&suffix)); break;
		case 3: SprintfD18(&out, fK3, nameB.b, CStrD18(&suffix)); break;
		case 4: SprintfD18(&out, fK4, nameA.b, aux, CStrD18(&suffix)); break;
		case 5: SprintfD18(&out, fK5, nameA.b, CStrD18(&suffix)); break;
		default: return false;
		}
		break;
	}
	sink->Put(CStrD18(&out));
	return true;
}
#pragma code_seg()
