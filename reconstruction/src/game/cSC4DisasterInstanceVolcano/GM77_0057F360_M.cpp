inline void *operator new(unsigned, void *p) { return p; }
struct G77_L_0057F360 { virtual void v0(); virtual void Rel(); G77_L_0057F360(); void Setup(); void Set1(int a); void Set2(int a); };
extern bool DAT_00b22bb9;
void *__cdecl G77_New_005E55E0(unsigned n);
struct G77_0057F360 { virtual void v0(); virtual void Rel(); char pad[0x40 - 4]; bool done; char pad2[0x4c - 0x41]; G77_L_0057F360 *lava; void Init(); };
#pragma code_seg(".text$0057F360")
void G77_0057F360::Init(){
	if (DAT_00b22bb9 && !done) {
		G77_L_0057F360 *p = (G77_L_0057F360 *)G77_New_005E55E0(0x178);
		if (p) p = new (p) G77_L_0057F360(); else p = 0;
		lava = p;
		if (p) {
			p->Rel();
			lava->Setup();
			Rel();
			lava->Set1(0);
			lava->Set2(0);
		}
	}
}
#pragma code_seg()
