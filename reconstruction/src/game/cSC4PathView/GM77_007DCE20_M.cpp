struct G77_O_007DCE20 { void Rel(); };
struct G77_P_007DCE20 { char pad[0x3c]; G77_O_007DCE20 *tex; int val; };
struct G77_S_007DCE20 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void Get(int a, G77_O_007DCE20 **o); };
extern G77_S_007DCE20 *DAT_00b43cd4;
struct G77_007DCE20 { char pad[0x18]; G77_P_007DCE20 *p; void Set(int a, int b); };
#pragma code_seg(".text$007DCE20")
void G77_007DCE20::Set(int a, int b){
	G77_S_007DCE20 *s = DAT_00b43cd4;
	G77_O_007DCE20 **slot = &p->tex;
	G77_O_007DCE20 *o = *slot; if (o) { *slot = 0; o->Rel(); }
	s->Get(a, slot);
	p->val = b;
}
#pragma code_seg()
