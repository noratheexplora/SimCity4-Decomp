// flags: o1
// NM 0089801E fetch text of a control (wide at +0x54 or narrow at +0x50) through repeated mode-probe messages, convert to the output string, optionally strip at two marker substrings; draft, control flow complete
typedef unsigned int uint32_t; typedef unsigned short uint16_t;
struct d17Str3 {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void s12() = 0;
	virtual void s13() = 0;
	virtual void s14() = 0;
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void s19() = 0;
	virtual void s20() = 0;
	virtual void s21() = 0;
	virtual void s22() = 0;
	virtual void s23() = 0;
	virtual void s24() = 0;
	virtual void s25() = 0;
	virtual int Find(const char *, int, int) = 0;  // 0x68
};
struct d17Sub { char pad[0x76]; uint16_t w76; };
struct d17W { char pad[0x50]; void *a50; void *a54; char pad58[0x180 - 0x58]; d17Sub *p180; };
void __cdecl d17Snd(d17W *, int msg, int p, int *out);        // 0x89F353
struct d17Vec16 { uint16_t *b, *e; int cap; };
void __fastcall d17Wide(d17Vec16 *, void *src, char *tmp);     // 0x79CA50
struct d17Vec8 { char *b, *e; int cap; };
void __fastcall d17Narrow(d17Vec8 *, void *src, char *tmp);    // 0x408000
void d17Conv(void *b, int n, int cp, d17Str3 *out);            // 0x911358
void d17Free(void *);
struct d17Strx : d17Str3 { char *b4, *e8; };                    // string: +4 begin, +8 end
void __fastcall d17Erase(void *, int a, int b);                // 0x4425C0 (this = string+4)
void __fastcall d17Fix(d17Str3 *);                             // 0x90E8A6
struct d17Ctl {
	char pad[8]; d17W *w;
	bool GetText(int mode, d17Strx *out);
};
#define D17P(msg, p) if (!w->a54 && !w->a50) { d17Snd(w, msg, p, &sel); }
#define D17W(msg, p) if (!w->a54 && !w->a50) { w->p180->w76 = 0; d17Snd(w, msg, p, &sel); w->p180->w76 = 1; }
#pragma code_seg(".text$0089801E")
bool d17Ctl::GetText(int mode, d17Strx *out)
{
	if (w) {
		bool f1 = mode == 1, f2 = mode == 2;
		int sel = 0;
		d17Snd(w, 0x409, mode, &sel);
		D17W(0x409, mode)
		D17P(0, mode)
		D17W(0, mode)
		D17P(0x409, 4)
		D17W(0x409, 4)
		D17P(0, 4)
		D17W(0, 4)
		if (w->a54) {
			d17Vec16 v;
			d17Wide(&v, w->a54, 0);
			d17Conv(v.b, (int)(v.e - v.b), 0x10, out);
			if (v.b) d17Free(v.b);
		} else if (w->a50) {
			d17Vec8 v;
			d17Narrow(&v, w->a50, 0);
			d17Conv(v.b, (int)(v.e - v.b), 0x4e4, out);
			if (v.b) d17Free(v.b);
		} else if (out->b4 != out->e8) {
			*out->b4 = 0;
			out->e8 = out->b4;
		}
		if (f1 || f2) {
			int a = out->Find((const char *)0xaa1260, -1, 0);
			int b = out->Find((const char *)0xaa1258, -1, 0);
			if (f1) {
				if (a != -1) d17Erase(&out->b4, a, -1);
				if (b != -1) d17Erase(&out->b4, b, -1);
			} else if (f2) {
				int m = b < a ? b : a;
				if (m != -1) d17Erase(&out->b4, m, 0);
			}
			d17Fix(out);
		}
	}
	return out->b4 != out->e8;
}
#pragma code_seg()
