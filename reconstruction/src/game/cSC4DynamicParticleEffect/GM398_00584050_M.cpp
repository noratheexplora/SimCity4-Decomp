#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
struct R_00584050 { V1(r0) V1(r1) virtual void Release(); };
struct P_00584050 { V1(p0) V1(p1) virtual void Release(); V1(p3) V1(p4) virtual void Fn5(int a, R_00584050 **o); };
struct Svc_00584050 { V1(s0) V1(s1) V1(s2) virtual bool Get(void *id, unsigned k, P_00584050 **out, int x, int y); };
extern Svc_00584050 *DAT_00b43ca8;
struct S_00584050 {
	char pad[0x8c];
	R_00584050 *m;
	void F(void *a);
};
#pragma code_seg(".text$00584050")
void S_00584050::F(void *a)
{
	unsigned id[3];
	P_00584050 *p;
	if (!a)
		return;
	id[0] = 0x5ad0e817; id[1] = 0xbadb57f1; id[2] = (unsigned)a;
	p = 0;
	if (DAT_00b43ca8->Get(id, 0x9ad0e7e3, &p, 0, 0)) {
		P_00584050 *pp = p;
		R_00584050 *t = m;
		if (t) {
			m = 0;
			t->Release();
		}
		pp->Fn5(0, &m);
	}
	if (p)
		p->Release();
}
#pragma code_seg()

