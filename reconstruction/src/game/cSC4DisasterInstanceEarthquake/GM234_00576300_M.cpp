struct G234Rf_00576300 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G234Svc_00576300 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void Slot11(unsigned id, void* p, int a, int b, int c); };
struct G234Mg_00576300 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Slot6(void* p, int a); };
struct G234B0_00576300 { int a, b, c; };
struct G234B2_00576300 { int x; };
struct G234Pri_00576300 : G234B0_00576300, G234B2_00576300 { void Call_00576280(); };
extern G234Svc_00576300* DAT_00b43cb8;
G234Mg_00576300* __cdecl G234_Mgr_00602600();
struct G234_00576300 {
	char p0[8]; bool inited; char p1[7]; G234Rf_00576300* f10; G234Rf_00576300* f14; G234Rf_00576300* f18;
	char p2[0x104 - 0x1c]; G234Rf_00576300* f104; G234Rf_00576300* f108;
	bool Do();
};
#pragma code_seg(".text$00576300")
bool G234_00576300::Do()
{
	if (inited) {
		inited = false;
		G234Svc_00576300* s = DAT_00b43cb8;
		if (s) {
			s->AddRef();
			s->Slot11(0x6a451908, (char*)this - 8, 0, 0, 0);
			s->Slot11(0x6a451908, (char*)this - 7, 0, 0, 0);
		}
		((G234Pri_00576300*)((char*)this - 8))->Call_00576280();
		if (f104) { f104->Release(); f104 = 0; }
		if (f108) { f108->Release(); f108 = 0; }
		G234Mg_00576300* m = G234_Mgr_00602600();
		if (m) m->Slot6((G234B2_00576300*)(G234Pri_00576300*)((char*)this - 8), 0xc0);
		if (f18) { f18->Release(); f18 = 0; }
		if (f14) { f14->Release(); f14 = 0; }
		if (f10) { f10->Release(); f10 = 0; }
		if (s) s->Release();
	}
	return true;
}
#pragma code_seg()
