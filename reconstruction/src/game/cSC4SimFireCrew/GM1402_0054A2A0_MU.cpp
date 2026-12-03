//@@block 0054A2A0
extern char v_a9b488[], v_a9b400[], v_a9b3e4[], v_a9b380[], v_a9b368[], v_a9b358_0054A2A0[];
extern char v_a949b8[], v_a949a0[], v_a985b0[], v_a98598_0054A2A0[];
extern int g_b228ec, g_b228f0_0054A2A0;
struct R_0054A2A0 { virtual void d0_0054A2A0(); virtual void AddRef(); virtual void Rel(); };
struct S3 { int a, b, c; S3() {} S3(const S3& o) : a(o.a), b(o.b), c(o.c) {} };
void* __cdecl FUN_005e55e0_0054A2A0(unsigned n);
struct X;
void __fastcall FUN_005ea080_0054A2A0(void* p);
struct Ped_54A2A0_0054A2A0 { void FUN_00545f20(int z, S3 s); };
struct X {
	void* v0; void* v1; void* v2; void* v3; char p1[0x20-0x10]; void* v8; char p2[0x38-0x24]; void* ve;
	char p3[0x270-0x3c];
	R_0054A2A0* r270; int i274; unsigned char c278; int f27c, f280, f284, f288, f28c, f290, f294; R_0054A2A0* r298; R_0054A2A0* r29c; int f2a0;
	unsigned char c2a4; int f2a8, f2ac, f2b0; int pad2b4; int f2b8, f2bc, f2c0;
	X* Init(R_0054A2A0* r);
};
struct O { void* v; void* w; };
inline O* CtorA_54A2A0_0054A2A0(O* o) { FUN_005ea080_0054A2A0(o); o->v = v_a949b8; o->w = v_a949a0; return o; }
inline O* CtorB_54A2A0_0054A2A0(O* o) { FUN_005ea080_0054A2A0(o); o->v = v_a985b0; o->w = v_a98598_0054A2A0; return o; }
#pragma code_seg(".text$0054A2A0")
X* X::Init(R_0054A2A0* r)
{
	S3 s; s.a = 0; s.b = 0; s.c = 0;
	((Ped_54A2A0_0054A2A0*)this)->FUN_00545f20(0, s);
	v0 = v_a9b488; v1 = v_a9b400; v2 = v_a9b3e4; v3 = v_a9b380; v8 = v_a9b368; ve = v_a9b358_0054A2A0;
	r270 = r;
	if (r) r->AddRef();
	i274 = g_b228ec;
	c278 = 1;
	f27c = 0; f280 = 0; f284 = 0; f288 = 0; f28c = 0; f290 = 0; f294 = 0;
	r298 = 0; r29c = 0; f2a0 = 0;
	c2a4 = 0;
	f2a8 = 0; f2ac = 0; f2b0 = 0;
	f2b8 = g_b228f0_0054A2A0; f2bc = g_b228f0_0054A2A0; f2c0 = g_b228f0_0054A2A0;
	O* o = (O*)FUN_005e55e0_0054A2A0(12);
	o = o ? CtorA_54A2A0_0054A2A0(o) : 0;
	R_0054A2A0* old = r298;
	if ((R_0054A2A0*)o != old) {
		if (o) ((R_0054A2A0*)o)->AddRef();
		r298 = (R_0054A2A0*)o;
		if (old) old->Rel();
	}
	o = (O*)FUN_005e55e0_0054A2A0(12);
	o = o ? CtorB_54A2A0_0054A2A0(o) : 0;
	old = r29c;
	if ((R_0054A2A0*)o != old) {
		if (o) ((R_0054A2A0*)o)->AddRef();
		r29c = (R_0054A2A0*)o;
		if (old) old->Rel();
	}
	return this;
}
#pragma code_seg()







