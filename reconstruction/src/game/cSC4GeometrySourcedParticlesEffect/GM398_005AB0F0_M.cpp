#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
struct R_005AB0F0 { V1(r0) V1(r1) virtual void Release(); };
struct P_005AB0F0 { V1(p0) V1(p1) virtual void Release(); V1(p3) V1(p4) V1(p5) virtual void Fn6(int a, R_005AB0F0 **o); };
struct Svc_005AB0F0 { V1(s0) V1(s1) V1(s2) virtual bool Get(void *id, unsigned k, P_005AB0F0 **out, int x, int y); };
extern Svc_005AB0F0 *DAT_00b43ca8;
struct S_005AB0F0 {
	char pad[0x254];
	R_005AB0F0 *m;
	void F_005AAE80(R_005AB0F0 *r);
	void F(void *a);
};
#pragma code_seg(".text$005AB0F0")
void S_005AB0F0::F(void *a)
{
	unsigned id[3];
	P_005AB0F0 *p;
	if (!a)
		return;
	id[0] = 0x5ad0e817; id[1] = 0xbadb57f1; id[2] = (unsigned)a;
	p = 0;
	if (DAT_00b43ca8->Get(id, 0x9ad0e7e3, &p, 0, 0)) {
		P_005AB0F0 *pp = p;
		R_005AB0F0 *t = m;
		if (t) {
			m = 0;
			t->Release();
		}
		pp->Fn6(0, &m);
		F_005AAE80(m);
	}
	if (p)
		p->Release();
}
#pragma code_seg()

