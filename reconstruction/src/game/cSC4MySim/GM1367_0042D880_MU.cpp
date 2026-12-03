//@@block 0042D880
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Str836m_0042D880 { char *b, *e; void Assign_00408a70(char *b, char *e, void *tag); };
struct Base836m_0042D880 { V4 V4 V4 V1 V1 virtual void M38(int); };
struct Ctl836m_0042D880 { virtual void v0_0042D880(); virtual void AddRef(); virtual void Release(); Ctl836m_0042D880 *Ctor_00439fc0(); char Init_0043a730(void *o); };
struct ARC836m_0042D880 {
	Ctl836m_0042D880 *p;
	ARC836m_0042D880 &operator=(Ctl836m_0042D880 *q) {
		if (q != p) {
			Ctl836m_0042D880 *old = p;
			if (q) q->AddRef();
			p = q;
			if (old) old->Release();
		}
		return *this;
	}
};
struct Mgr836m_0042D880 { V16 V4 V4 virtual Ctl836m_0042D880 *M60(); virtual void M64(Ctl836m_0042D880 *c, int n); virtual void M68(int); };
extern Mgr836m_0042D880 *DAT_00b43dc4_0042D880;
extern Ctl836m_0042D880 *DAT_00b20e0c_0042D880;
void *__cdecl New_005e55e0_0042D880(unsigned n);
struct Src836m_0042D880 { int vptr; Str836m_0042D880 s; };
struct This836m_0042D880 {
	V16 V16 V1 V1 virtual void M88_0042D880();
	unsigned char f4; char p5[0x53]; short f58; unsigned char f5a, f5b; char p5c[4]; Str836m_0042D880 f60; char p68[9]; unsigned char f71; char p72[2];
	int f74; char p78[4]; Str836m_0042D880 f7c; char p84[0x15c]; int f1e0;
	void Setup(unsigned char a1, int a2, unsigned char a3, unsigned char a4, Src836m_0042D880 *a5, int a6, Src836m_0042D880 *a7);
};
#pragma code_seg(".text$0042D880")
void This836m_0042D880::Setup(unsigned char a1, int a2, unsigned char a3, unsigned char a4, Src836m_0042D880 *a5, int a6, Src836m_0042D880 *a7)
{
	f4 = a1;
	((Base836m_0042D880 *)((char *)this - 0x80))->M38(a2);
	f5b = a3;
	f5a = a4;
	f74 = a6;
	if (!a6) {
		Str836m_0042D880 *s7 = a7 ? &a7->s : 0;
		if (s7 != &f7c) f7c.Assign_00408a70(s7->b, s7->e, &a1);
	}
	Str836m_0042D880 *s5 = a5 ? &a5->s : 0;
	if (s5 != &f60) f60.Assign_00408a70(s5->b, s5->e, &a1);
	f71 = (unsigned char)(*(int *)((char *)this - 0x60) % 12);
	f58 = 1;
	if (DAT_00b43dc4_0042D880) {
		Ctl836m_0042D880 *g = DAT_00b20e0c_0042D880;
		if (!g) goto make;
		if (DAT_00b43dc4_0042D880->M60() == g) DAT_00b43dc4_0042D880->M68(0);
	}
	if (DAT_00b20e0c_0042D880) {
		Ctl836m_0042D880 *t = DAT_00b20e0c_0042D880;
		DAT_00b20e0c_0042D880 = 0;
		t->Release();
	}
make:
	Ctl836m_0042D880 *c;
	void *mem;
	mem = New_005e55e0_0042D880(0x4c);
	if (mem) c = ((Ctl836m_0042D880 *)mem)->Ctor_00439fc0(); else c = 0;
	if (c->Init_0043a730((char *)this - 0xb8)) {
		*(ARC836m_0042D880 *)&DAT_00b20e0c_0042D880 = c;
		DAT_00b43dc4_0042D880->M64(DAT_00b20e0c_0042D880, 2);
	}
	f1e0 = 0;
	M88_0042D880();
}
#pragma code_seg()






