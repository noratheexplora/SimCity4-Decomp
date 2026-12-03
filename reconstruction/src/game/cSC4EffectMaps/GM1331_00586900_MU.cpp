//@@block 00586900
typedef unsigned int uint32_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
struct Q331_00586900 { virtual void v0_00586900(); virtual void v1_00586900(); virtual void R(); };
struct O331_00586900 {
	void dtor();
	void A();   // 8011f0 on +0x4c
	void B();   // 4638b0 on +0x14
	void C();   // 90d990 on +4
};
struct P331_00586900 { int x; ~P331_00586900(); };
struct R331_00586900 { char pad[0x38]; ~R331_00586900(); };
struct I331_00586900 { virtual void i0_00586900() = 0; };
struct B331_00586900 { virtual void b0_00586900(); int f8; ~B331_00586900(); };
struct S331_00586900 { Q331_00586900 *p; ~S331_00586900() { if (p) p->R(); } };
struct D331_00586900 : I331_00586900, B331_00586900 {
	S331_00586900 q;
	int f10;
	R331_00586900 r;
	P331_00586900 m;
	virtual void i0_00586900();
	~D331_00586900();
};
#pragma code_seg(".text$00586900")
D331_00586900::~D331_00586900()
{
}
#pragma code_seg()





