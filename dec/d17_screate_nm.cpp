// flags: o1
// NM 00878E5D (Create3D, variant) + 00877D7A sound: allocate stream state, derive buffer sizes from the wave format, CreateSoundBuffer; draft, control flow complete
typedef unsigned int uint32_t; typedef unsigned char uint8_t;
#define P2(n) virtual void n##a() = 0; virtual void n##b() = 0;
#define P4(n) P2(n##0) P2(n##1)
#define P8(n) P4(n##0) P4(n##1)
#define P16(n) P8(n##0) P8(n##1)
#define P32(n) P16(n##0) P16(n##1)
extern "C" void *__cdecl memset(void *, int, unsigned int);
void *d17New(unsigned int);                       // 0x5E55E0
struct d17St { int rd, size, chunk, wp, last, consumed, total, eos, flag20, count, pad28, pad2c, pad30, pad34, pad38; char pad3c[8]; };
d17St *__fastcall d17St_ctor(void *);            // 0x8762D1
struct d17Str { void *vt; char *p; int a, b; };
struct d17Dsb { virtual int Q(unsigned int, void *) = 0; virtual int A() = 0; virtual int R() = 0; P8(a) P4(b) P2(c) P2(d) P2(e) virtual int g48(int, int) = 0; };
struct d17Rdr { virtual int a() = 0; P16(a) P16(b) P16(c)  virtual int *GetFmt() = 0; /* slot 0x40 */ };
struct d17RdH { d17Rdr *vt; };
struct d17Dsm { virtual int Q() = 0; virtual int A() = 0; virtual int R() = 0; virtual int Create(void *desc, void *out, int outer) = 0; };
extern d17Dsm *d17gDS;   // [0xB54088]
struct d17Mini { virtual int a() = 0; virtual bool Chk() = 0; }; // slot 3 = 0xc
struct d17Snd {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual bool Is1c();     // 0x1c
	virtual void Do20();     // 0x20
	P16(a) P4(b) P2(c) virtual void v9(); 
	virtual void v10();
	virtual bool Chk98();    // 0x98 = slot 38
	P4(d) virtual void v11(); virtual void v12(); virtual void v13(); virtual void Do_a8();   // 0xa8 = slot 42
	bool Create(bool force);
	bool Create3D(bool force);
	virtual void Rst3c();
	char pad04[0x18 - 4]; void *src; /* +0x18 */ char pad1c[0x34 - 0x1c]; char strobj[0x80 - 0x34]; void *ds80; char pad84[0xa0 - 0x84];
	uint32_t f_a0; uint32_t wf[5]; d17St *st; char padbc[4]; uint32_t chan; char pad_c4[0xd4 - 0xc4]; d17Mini *g;
};
// field offsets used: wf = +0xa4 (WAVEFORMATEX copy: avg bytes at +0xac), chan +0xc0, bits at +0x60 (modelled via helper)
void __fastcall d17Pre(d17St *, void *);          // 0x969FEA (st, &src)
void __fastcall d17Str_ctor(d17Str *, void *);    // 0x408BE0
void __fastcall d17Str_a(d17Str *);               // 0x90EB8E
d17Str *__fastcall d17Sub(void *, d17Str *, int, int, int);   // 0x90F4B3 (strobj + 3 args)
void d17StrFree(void *);                          // 0x90CF63
int d17Cmp(const char *, const char *);           // 0x418A40
extern const char d17Lit[];
void d17Err(int);   // 0x949ADE

#pragma code_seg(".text$00877D7A")
bool d17Snd::Create(bool force)
{
	if (!g->Chk()) return false;
	if (Is1c()) {
		if (!force) return false;
		Do20();
	}
	if (!st) {
		void *m = d17New(0x44);
		st = m ? d17St_ctor(m) : 0;
	}
	if (!st) return false;
	st->size = 0; st->chunk = 0; st->wp = 0; st->total = 0; st->last = 0; st->eos = 1;
	st->flag20 = 0; st->count = 0; st->pad28 = 0; st->pad38 = 0; st->pad30 = 0; st->pad2c = 0; st->pad34 = 0;
	if (!src && !Chk98()) return false;
	d17Pre(st, &src);
	int *fmt = ((d17RdH *)st->rd)->vt->GetFmt();
	for (int i = 0; i < 5; i++) wf[i] = fmt[i];
	void **dsp = &ds80;
	if (*dsp) Do_a8();
	st->size = (((wf[2] >> 3) << 9) >> 7) * chan * 6;
	st->chunk = st->size / (chan * 6);
	d17Str tmp, s2;
	d17Str_ctor(&s2, d17Sub(strobj, &tmp, 4, 0, -1));
	d17StrFree(tmp.p);
	d17Str_a(&s2);
	char *cs = (char *)d17Sub(&s2, &tmp, 2, 0, 0);
	bool match = d17Cmp(cs, d17Lit) != 0;
	d17StrFree(tmp.p);
	if (match && (st->chunk & 3)) st->chunk = st->chunk - (st->chunk & 3) + 4;
	st->size = st->chunk * chan * 6;
	f_a0 = st->size;
	uint32_t desc[9];
	memset(desc, 0, 0x24);
	desc[0] = 0x24;
	desc[2] = st->size;
	desc[4] = (uint32_t)wf;
	desc[1] = (*(int *)((char *)this + 0x60) < 0x40 ? 1 : 0) * 8 + 0x100e0;
	int r = d17gDS->Create(desc, dsp, 0);
	d17StrFree(s2.p);
	return r == 0;
}
#pragma code_seg(".text$00878E5D")
bool d17Snd::Create3D(bool force)
{
	if (!((d17Mini *)g)->Chk()) return true;
	if (Is1c()) {
		if (!force) return false;
		Do20();
	}
	if (!st) {
		void *m = d17New(0x44);
		st = m ? d17St_ctor(m) : 0;
	}
	if (!st) return false;
	st->size = 0; st->chunk = 0; st->wp = 0; st->total = 0; st->last = 0; st->consumed = 0; st->eos = 1;
	st->flag20 = 0; st->count = 0; st->pad28 = 0; st->pad38 = 0; st->pad30 = 0; st->pad2c = 0; st->pad34 = 0;
	void **sp = &src;
	if (*sp) Rst3c();
	if (!*sp && !Chk98()) return false;
	d17Pre(st, sp);
	int *fmt = ((d17RdH *)st->rd)->vt->GetFmt();
	for (int i = 0; i < 5; i++) wf[i] = fmt[i];
	if (ds80) Do_a8();
	st->size = (((wf[2] >> 3) << 9) >> 7) * chan * 6;
	st->chunk = st->size / (chan * 6);
	d17Str tmp, s2;
	d17Str_ctor(&s2, d17Sub(strobj, &tmp, 4, 0, -1));
	d17StrFree(tmp.p);
	d17Str_a(&s2);
	char *cs = (char *)d17Sub(&s2, &tmp, 2, 0, 0);
	bool match = d17Cmp(cs, d17Lit) != 0;
	d17StrFree(tmp.p);
	if (match && (st->chunk & 3)) st->chunk = st->chunk - (st->chunk & 3) + 4;
	st->size = st->chunk * chan * 6;
	f_a0 = st->size;
	uint32_t desc[9];
	memset(desc, 0, 0x24);
	desc[0] = 0x24;
	desc[2] = st->size;
	desc[4] = (uint32_t)wf;
	desc[1] = (((*(int *)((char *)this + 0x60) < 0x40 ? 1 : 0) * 8 + 0x100e0) & ~0x40u) | 0x20010;
	void **dsp = &ds80;
	int r = d17gDS->Create(desc, dsp, 0);
	if (r != 0) {
		d17Err(r);
		d17StrFree(s2.p);
		return false;
	}
	d17Dsb *b = (d17Dsb *)*dsp;
	void **dc = (void **)((char *)this + 0xdc);
	if (b->Q(0xaed040, dc)) *dc = 0;
	if (*((char *)this + 0xfc)) {
		d17Dsb *d = (d17Dsb *)*dc;
		d17Err(d->g48(1, 0));
	}
	d17StrFree(s2.p);
	return true;
}
#pragma code_seg()
