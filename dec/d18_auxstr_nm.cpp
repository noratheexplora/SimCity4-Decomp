// flags: o1
// NM 008B9360 default aux string builder: picks a name by kind (switch 1..5), formats an object id via an import (vcalls 0x1c/0x18/0x28), concatenates pieces; draft, control flow approximate (original takes the object in esi)
struct d18S { void *vt; char *b; char *e; char *c; };            // string stand-in (vptr 0xA80810)
struct d18Obj {
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5();
	virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
	virtual int Id();                      // 0x28
};
struct d18Pair { char *a, *b; };
struct d18Strm {
	virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6();
	virtual int W();                        // 0x1c
	virtual int H();                        // 0x18 (order approximate)
};
void d18Init(d18S *s, const char *b, const char *e, int *alloc);   // 0x407FA0
void d18InitCS(d18S *s, const char *cs);                           // 0x408480
void d18Assign(d18S *dst, d18S *src);                              // 0x424380
void d18Cat(d18S *s, const char *b, const char *e, int *alloc);    // 0x4081D0
void d18Join(d18S *dst, const char *b, const char *e);             // 0x40EBC0
d18Pair *d18Fmt(d18Pair *out, const char *fmt, ...);               // 0x455540
d18Pair *d18Fmt2(d18Pair *out, d18Pair *a, d18Pair *b);            // 0x41E270
void d18Free(void *p);                                             // 0x90CF63
char *d18Alloc(int n);                                             // 0x90CF54
extern const char d18Str92a0[], d18Str9274[], d18Str927c[], d18Str9268[], d18Str9258[], d18Str9250[], d18Str9244[], d18Str9234[], d18Str9242[], d18Str9230[], d18Str9220[], d18Str9160[], d18Str91c0[];
extern int d18Kind;
#pragma code_seg(".text$008B9360")
void d18AuxStr(d18Obj *obj, int *alloc)
{
	d18S def, cur, tmp;
	d18Init(&def, d18Str92a0, d18Str92a0 + 1, alloc);
	d18Init(&cur, d18Str9274, d18Str927c, alloc);
	switch (d18Kind) {
	case 1: d18InitCS(&tmp, d18Str9268); d18Assign(&cur, &tmp); break;
	case 2: d18InitCS(&tmp, d18Str9258); d18Assign(&cur, &tmp); break;
	case 3: d18InitCS(&tmp, d18Str9250); d18Assign(&cur, &tmp); break;
	case 4: d18InitCS(&tmp, d18Str9244); d18Assign(&cur, &tmp); break;
	case 5: d18InitCS(&tmp, d18Str9274); d18Assign(&cur, &tmp); break;
	}
	d18Join(&def, d18Str9234, d18Str9242);
	if (obj) {
		d18S buf;
		char *p = d18Alloc(8);
		*p = 0;
		d18Strm *st = (d18Strm *)obj->Id();
		int w = st->W();
		int h = st->H();
		d18Init(&buf, (const char *)h, (const char *)(w + h), alloc);
		d18Cat(&def, buf.b, buf.e, alloc);
		d18Free(buf.b);
	} else {
		d18Join(&def, d18Str9274, d18Str927c);
	}
	d18Pair p1, p2;
	d18Fmt(&p1, d18Str9220, &cur);
	d18Cat(&def, p1.a, p1.b, alloc);
	d18Init(&tmp, p1.a, p1.b, alloc);
	d18Fmt(&p2, d18Str9160, &tmp);
	d18Fmt2(&p1, &p2, &p2);
	d18Cat(&def, p1.a, p1.b, alloc);
	d18Free(def.b);
}
#pragma code_seg()
