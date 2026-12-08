//@@block 0041D830
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct P836j { V16 V16 V1 V1 V1 virtual int M8C(unsigned id); };
struct W836j { V16 V4 V1 V1 V1 virtual void M5C(int v); };
struct X836j { V4 V1 V1 virtual W836j *M18(); V4 virtual P836j *M2C(); };
struct Y836j { V1 V1 virtual void Release(); virtual X836j *M0C(); };
struct R836j { V1 V1 virtual void Release(); V4 virtual void M1C(); };
struct S836j { V4 V1 V1 virtual void M18(void *p, unsigned id); };
extern S836j *DAT_00b43ccc;
struct This836j {
	virtual void v0(); virtual void M04(); virtual void M08();
	char p4[8]; R836j *f0c; char p10[8]; Y836j *f18; R836j *f1c[7]; R836j *f38[7]; char f54; char p55[7]; R836j *f5c;
	void RemoveAll_0041d530();
	void Hide();
};
template<class T> static __forceinline void Rel836j(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$0041D830")
void This836j::Hide()
{
	M04();
	if (f5c) f5c->M1C();
	RemoveAll_0041d530();
	W836j *w = f18->M0C()->M18();
	if (w) {
		P836j *p = f18->M0C()->M2C();
		w->M5C(p->M8C(0x6a15c767));
		w->M5C(p->M8C(0xaa15ef06));
		w->M5C(p->M8C(0x2a1d96b1));
		w->M5C((int)f18->M0C());
	}
	S836j *s = DAT_00b43ccc;
	if (f54) {
		f54 = 0;
		if (s) {
			void *q = (char *)this + 4;
			s->M18(q, 0x8a09fa67);
			s->M18(q, 0x8a09fa65);
			s->M18(q, 0x8a09fa64);
			s->M18(q, 0x426841a1);
			s->M18(q, 0xca09fa6c);
		}
	}
	Rel836j(f0c);
	Rel836j(f18);
	Rel836j(f5c);
	for (int i = 0; i < 7; i++) {
		Rel836j(f1c[i]);
		Rel836j(f38[i]);
	}
	M08();
}
#pragma code_seg()

