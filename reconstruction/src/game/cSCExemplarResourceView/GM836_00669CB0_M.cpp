//@@block 00669CB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct R836a { V16 V16 V4 V4 V1 virtual int MA4(); virtual int MA8(); };
struct Q836a { V1 V1 V1 virtual R836a *M0C(); V16 V16 V4 V1 virtual int MA4(void *w); };
struct W836a { V4 V1 virtual void M14(); V16 V16 V16 V1 virtual void MDC(int a, int b, int c, int d); virtual void ME0(int x, int y); };
struct Cat836a { V1 virtual void M04(); virtual void M08(); V1 virtual void M10(int); virtual void M14(unsigned); virtual void M18(int); virtual bool M1C(void *k); Cat836a *Ctor_00686450(); };
struct Svc836a { V1 V1 V1 virtual bool M0C(void *k, unsigned id, void **out, int a, int b); };
extern Svc836a *DAT_00b43ca8;
void *__cdecl New_005e55e0(unsigned n);
struct Obj836a { V1 V1 virtual void Release(); };
struct This836a { V4 V1 V1 virtual Q836a *M18(); char pad[0xe8]; int fec; void Sel(); void assignCohort_00669b90(void *o); };
#pragma code_seg(".text$00669CB0")
void This836a::Sel()
{
	unsigned key[3];
	char ok;
	key[0] = 0; key[1] = 0; key[2] = 0;
	ok = 0;
	Cat836a *v;
	void *m = New_005e55e0(0x114);
	if (m) v = ((Cat836a *)m)->Ctor_00686450(); else v = 0;
	v->M04();
	v->M10(1);
	v->M14(0x5342861);
	v->M18(fec);
	W836a *w = (W836a *)((int *)v + 1);
	w->MDC(0, 0, 500, 0x15e);
	R836a *a = M18()->M0C();
	R836a *b = M18()->M0C();
	w->ME0((b->MA4() - 500) / 2, (a->MA8() - 0x15e) / 2);
	if (M18()->MA4(w) && v->M1C(key)) ok = 1;
	w->M14();
	v->M08();
	if (ok) {
		Obj836a *o = 0;
		if (DAT_00b43ca8->M0C(key, 0x452160fb, (void **)&o, 0, 0)) {
			assignCohort_00669b90(o);
			o->Release();
		}
	}
}
#pragma code_seg()

