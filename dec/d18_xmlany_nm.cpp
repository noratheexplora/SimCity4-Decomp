// flags: o1
// NM 0094286B XML writer for one typed "Any" value: fetches the value descriptor, writes an indentation/open-tag prefix, then per type id (0x0B8BEA18 string, 0x0C264712 uint32, 0xABC78708 float32, 0xCBA908E1 boolean, 0xEB61E4F7 sint32) formats the tag with its name, id and payload through the formatter and writes the pieces to the stream (slot 0x44), finishing with the closing text; draft, string temporaries simplified
#include <string>
struct sStrD18 { void *vt; std::string s; unsigned rc; sStrD18(); sStrD18(const char *p); };   // 0x578390 / 0x408480
sStrD18 *SprintfD18(sStrD18 *out, const char *fmt, ...);    // 0x90F574 (cdecl)
struct d18Value {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void s0C() = 0;
	virtual unsigned TypeId() = 0;
	virtual void s14() = 0;
	virtual bool Get(void *name, void *data) = 0;
};
struct d18Stream {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void s0C() = 0;
	virtual void s10() = 0;
	virtual void s14() = 0;
	virtual void s18() = 0;
	virtual void s1C() = 0;
	virtual void s20() = 0;
	virtual void s24() = 0;
	virtual void s28() = 0;
	virtual void s2C() = 0;
	virtual void s30() = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual void s3C() = 0;
	virtual void s40() = 0;
	virtual bool Write(const char *p, unsigned n) = 0;
};
struct d18Sink2 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void Put(int v); };   // 0x34
extern const char fIndent[], fUint[], fBool[], fFloat[], fSint[], fStr[], fHex[], fFalse[], fFlt[], fInt[];
extern int gTagA, gTagB;      // 0xB16E7C / 0xB16E80
struct d18Xml {
	int indent;
	bool Write(int depth, d18Stream *out, d18Value *val, sStrD18 *name, int extra, d18Sink2 *sink);   // 0x94286B
	void WriteValue(sStrD18 *text, d18Value *v);      // 0x942D50
};
static bool Put(d18Stream *out, const sStrD18 &s)
{
	return out->Write(s.s.data(), (unsigned)s.s.size());
}
#pragma code_seg(".text$0094286B")
bool d18Xml::Write(int depth, d18Stream *out, d18Value *val, sStrD18 *name, int extra, d18Sink2 *sink)
{
	sStrD18 head, text, tag, mid;
	if (!val->Get(&name, &depth))
		return false;
	SprintfD18(&head, fIndent, depth, 1, 0);
	if (!out->Write(head.s.data(), head.s.size()))
		return false;
	WriteValue(&text, val);
	SprintfD18(&mid, fHex, indent);
	if (!Put(out, mid))
		return false;
	switch (val->TypeId()) {
	case 0xeb61e4f7:
		SprintfD18(&tag, fUint, val->TypeId(), gTagA, extra, gTagB);
		break;
	case 0xcba908e1:
		SprintfD18(&tag, fBool, val->TypeId(), gTagA, extra, gTagB);
		SprintfD18(&tag, fFalse);
		break;
	case 0xabc78708:
		SprintfD18(&tag, fFloat, val->TypeId(), gTagA, extra, gTagB);
		break;
	case 0xc264712:
		SprintfD18(&tag, fSint, val->TypeId(), gTagA, extra, gTagB);
		break;
	case 0xb8bea18:
		SprintfD18(&tag, fStr, val->TypeId(), gTagA, extra, gTagB);
		sink->Put(extra);
		break;
	default:
		return false;
	}
	return Put(out, text) && Put(out, tag) && Put(out, mid) && Put(out, head);
}
#pragma code_seg()
