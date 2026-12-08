// flags: o1
// NM 00943DBC loads an unsigned-integer set from a blob: asks the stream for its size (QI 0xC56B8F08, slot 0xD0), reads it (slot 0x6C), detects one of three layouts (length-prefixed text / count + array at +8 / array at +4); the text form is a comma list of numbers and "a-b" ranges; inserts everything into the set (0x427640) and resizes its bucket vector from the element count; draft
#include <string>
extern "C" int __cdecl atoi(const char *);
struct d18Strm {
	virtual bool QI(unsigned iid, d18Strm **out) = 0;
	virtual void s04() = 0;
	virtual void Release() = 0;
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
	virtual void s44() = 0;
	virtual void s48() = 0;
	virtual void s4C() = 0;
	virtual void s50() = 0;
	virtual void s54() = 0;
	virtual void s58() = 0;
	virtual void s5C() = 0;
	virtual void s60() = 0;
	virtual void s64() = 0;
	virtual void s68() = 0;
	virtual void Read(void *buf, int n) = 0;
	virtual void s70() = 0;
	virtual void s74() = 0;
	virtual void s78() = 0;
	virtual void s7C() = 0;
	virtual void s80() = 0;
	virtual void s84() = 0;
	virtual void s88() = 0;
	virtual void s8C() = 0;
	virtual void s90() = 0;
	virtual void s94() = 0;
	virtual void s98() = 0;
	virtual void s9C() = 0;
	virtual void sA0() = 0;
	virtual void sA4() = 0;
	virtual void sA8() = 0;
	virtual void sAC() = 0;
	virtual void sB0() = 0;
	virtual void sB4() = 0;
	virtual void sB8() = 0;
	virtual void sBC() = 0;
	virtual void sC0() = 0;
	virtual void sC4() = 0;
	virtual void sC8() = 0;
	virtual void sCC() = 0;
	virtual int Size() = 0;
};
struct d18Set {
	virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06();
	virtual void Resize(unsigned n);     // 0x1C
	char pad[0x8 - 4];
	struct Table { void *x; void *first; void Insert(const unsigned *v); } table;   // +8 (0x427640 insert)
	bool Load(d18Strm *in, int size, int unused);   // 0x943DBC
};
void *d18Alloc(unsigned n);      // 0x5E55E0
void d18Free(void *p);           // 0x5E5620
struct sStrD18 { void *vt; std::string s; unsigned rc; sStrD18(const char *p); sStrD18 Token(const char *delim); };   // 0x408480 / 0x90E98C
extern const char kComma[], kDash[];   // 0xA99F14 / 0xA9F34C
#pragma code_seg(".text$00943DBC")
bool d18Set::Load(d18Strm *in, int size, int unused)
{
	d18Strm *q = 0;
	if (in->QI(0xc56b8f08, &q))
		size = q->Size();
	unsigned *buf = (unsigned *)d18Alloc(size + 1);
	in->Read(buf, size);
	unsigned hdr = buf[0];
	int fmt = -1;
	if ((unsigned)size == hdr + 4)
		fmt = 0;
	else if (hdr == 1 && (unsigned)size == buf[1] * 4 + 8)
		fmt = 1;
	else if ((unsigned)size == hdr * 4 + 4)
		fmt = 2;
	switch (fmt) {
	case 1:
		for (unsigned i = 0, n = buf[1]; i < n; i++)
			table.Insert(&buf[2 + i]);
		break;
	case 2:
		for (unsigned i = 0, n = hdr; i < n; i++)
			table.Insert(&buf[1 + i]);
		break;
	case 0: {
		((char *)buf)[4 + hdr] = 0;
		sStrD18 text((char *)(buf + 1));
		while (text.s.size()) {
			sStrD18 tok = text.Token(kComma);
			if (tok.s.size() == 0) {
				tok = text;
				text = sStrD18("");
			}
			sStrD18 lo = tok.Token(kDash);
			if (lo.s.size()) {
				unsigned a = atoi(lo.s.c_str());
				unsigned b = atoi(tok.s.c_str());
				for (unsigned v = a; v <= b; v++)
					table.Insert(&v);
			} else {
				unsigned v = atoi(tok.s.c_str());
				table.Insert(&v);
			}
		}
		break;
	}
	default:
		d18Free(buf);
		if (q)
			q->Release();
		return false;
	}
	unsigned count = 0;
	Resize(count / 3 + 1);
	d18Free(buf);
	if (q)
		q->Release();
	return true;
}
#pragma code_seg()
