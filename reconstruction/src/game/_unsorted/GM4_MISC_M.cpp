void __cdecl Free5E5620(void *);
struct RC { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); RC(); int ref; };
struct IH { virtual void q0(); virtual void q1(); };
struct Hook : RC, IH {
	int field; Hook(); };
struct Hk { Hk(); };
struct W { char pad[0x330]; unsigned char sc; char p2[7]; unsigned char f; char p3[0xe]; unsigned f1, f2; };
struct V3 {
	char pad[0x328]; float a; float b; unsigned char on; char pp[8]; unsigned char z;
	void DoBegin(); void DoEnd();
	void SetScrolling(bool s, float x, float y);
};
struct I84 { virtual void a(); };
struct P4 { void *vt; struct I { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual int v33(); } i; int G(); };
#pragma code_seg(".text$00604DB0")
int P4::G() { return i.v33() & 1; }
#pragma code_seg()
