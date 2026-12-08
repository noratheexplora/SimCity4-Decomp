// NM 008754C7 DirectSound init (secondary-base method, this-4 = primary); draft, control flow only
#include <stddef.h>
typedef unsigned int uint32_t; typedef unsigned short uint16_t;

struct d17Unk { virtual int Q(uint32_t id, void *out) = 0; virtual int AddRef() = 0; virtual int Release() = 0; };
struct d17Prim {   // vtable at this-4
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual bool s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void s10(); virtual void s11(); virtual void s12();
	virtual void s13(); virtual void s14(); virtual void s15();
	virtual void SetFlag(bool b);       // 0x3c
	virtual bool s16();                 // 0x40
	virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
	virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
	virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
	virtual void Add(void *p);          // 0x8c
};
struct d17Guard { int a; d17Unk *p; int b; bool flag; };
struct d17Dev : d17Unk {   // object at +0x20: slot 0x9c = lock-ish
	virtual int s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
	virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
	virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
	virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
	virtual void s38(); virtual uint16_t *GetFormat();   // 0x9c
	virtual void s40(); virtual void s41(); virtual void Done(); // 0xa8
};
struct d17Obj {   // pointed to by *(prim+?) ; two-level COM-like
	virtual int Q(uint32_t, void *); virtual int AddRef(); virtual int Release();
	virtual int s3(); virtual int s4(); virtual int Create(int, void *); // 0x14
	virtual int s6(); virtual int s7();
};
struct d17Snd {  // *(esi+0x1c) holder; vtable +0x10 ,+0x18
	int pad;
};
struct d17Svc { virtual int s0(uint32_t id, void *out); };  // slot0 query
struct d17Self {
	char pad0[0x14]; int p14; void *ds18; d17Obj *p1c; d17Dev *dev20; int f24, f28, f2c;
	char pad30[0x64 - 0x30]; int f64, f68, f6c, f70, f74, f78;
};
struct d17Holder { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4();
	virtual int Do10(void *, void *); virtual int s6(); virtual void *Get18(void *, int, int); };

void __fastcall d17Guard_ctor(d17Guard *, int);      // 0x8749A9
d17Unk *d17GetSvc();                                 // 0x8793EC
void d17Ref_ctor(void *);                            // 0x4302E0
void d17Ref_dtor(void *);                            // 0x430310
void *d17New(size_t);                                // 0x5E55E0
d17Dev *__fastcall d17Dev_ctor(void *);              // 0x877672
extern "C" int __stdcall DirectSoundEnumerateA(void *cb, void *ctx);
extern "C" int __stdcall DirectSoundCreate(void *guid, void *out, void *outer);
int __stdcall d17EnumCb(void *, void *);             // 0x8754AF

#pragma code_seg(".text$008754C7")
bool __fastcall d17DSInit(d17Self *self)
{
	d17Prim *prim = (d17Prim *)((char *)self - 4);
	d17Guard g;
	g.flag = true;
	g.p = 0;
	d17Guard_ctor(&g, self->p14);
	d17Unk *u = 0;
	uint32_t idv = 0;
	d17GetSvc()->Q(0x23ea70a1, &u);
	if (u) {
		idv = (uint32_t)u->AddRef();
		u->Release();
		u = 0;
	}
	bool r;
	if (!prim->s16() || prim->s3()) {
		r = true;
	} else {
		self->f70 = self->f74 = self->f78 = 0;
		if (DirectSoundEnumerateA((void *)d17EnumCb, prim) == 0) {
			void *m = d17New(0xd8);
			self->dev20 = m ? d17Dev_ctor(m) : 0;
			self->dev20->AddRef();
			uint16_t *fmt = self->dev20->GetFormat();
			if (fmt) {
				fmt[0] = 1;
				fmt[1] = (uint16_t)self->f2c;
				*(int *)(fmt + 2) = self->f28;
				*(int *)(fmt + 4) = (self->f24 >> 3) * self->f28 * self->f2c;
				fmt[6] = (uint16_t)(self->f24 >> 2);
				fmt[7] = (uint16_t)self->f24;
				*(int *)(fmt + 8) = 0;
				void **pds = &self->ds18;
				if (DirectSoundCreate(0, pds, 0) != 0) {
					d17Holder *h = (d17Holder *)*pds;
					if (h->Do10(h, (void *)self->p1c) == 0) {
						char *o = (char *)self->p1c;
						self->f64 = *(int *)(o + 0x14);
						self->f68 = *(int *)(o + 0x1c);
						self->f6c = *(int *)(o + 0x44);
						self->f70 = self->f74 = self->f78 = 0;
						void *x;
						bool ok = true;
						h = (d17Holder *)*pds;
						if ((x = h->Get18(h, (int)idv, 3)) != 0) {
							prim->Add(x);
							h = (d17Holder *)*pds;
							if ((x = h->Get18(h, (int)idv, 2)) != 0) {
								prim->Add(x);
								h = (d17Holder *)*pds;
								if ((x = h->Get18(h, (int)idv, 1)) != 0) {
									prim->Add(x);
									ok = false;
								}
							}
						}
						if (ok) {
							d17Unk *q = 0;
							if (self->dev20->Q(0x49d28669, &q) && q) {
								// q->vslot4(prim) then chain
								struct Q2 { virtual int a(); virtual int b(); virtual int c(); virtual int d(); virtual bool e(void *); };
								Q2 *qq = (Q2 *)q;
								if (qq->e(prim)) {
									struct Q3 { virtual int a(); virtual int b(); virtual int c(); virtual Q3 *d(); virtual int e(); virtual int f(); virtual int g(); virtual int h(); virtual int i(); virtual int j(int, int, int, Q3 *); };
									(void)0;
									if (q) {
										void *rr;
										d17Ref_ctor(&rr);
										if (rr) prim->Add(self ? (char *)self + 0 : 0);
										d17Ref_dtor(&rr);
									}
								}
							}
						}
					}
				}
			}
		}
		if (self->dev20) self->dev20->Done();
		if (self->ds18) { ((d17Unk *)self->ds18)->Release(); self->ds18 = 0; }
		g.flag = false;
		if (g.p) { g.p->Release(); g.p = 0; }
		prim->SetFlag(g.flag);
		r = g.flag;
	}
	g.p->Release();
	return r;
}
#pragma code_seg()
