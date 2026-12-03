struct G234Q_00686310 { virtual bool Query(unsigned id, void* out); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual int Slot30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void Slot37(int v); };
struct G234Ob_00686310 { virtual bool Query(unsigned id, void* out); };
struct G234Pr_00686310 { virtual void P0(); bool F_006861F0(unsigned p); void F_00685AE0(void* s); };
struct G234R_00686310 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual int Slot5(); };
struct G234Mp_00686310 { int* F_00497A00(int* key); };
struct G234_00686310 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G234Q_00686310* Slot6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual G234Ob_00686310* Slot34(unsigned id); char pad[0xe4 - 4]; G234Mp_00686310 map; char pad2[0xf0 - 0xe8]; int f0f0; char pad3[0x10c - 0xf4]; G234R_00686310* f10c; bool Do(unsigned cmd, unsigned p2); };
#pragma code_seg(".text$00686310")
bool G234_00686310::Do(unsigned cmd, unsigned p2)
{
	bool r = false;
	if (cmd != 0x287259f6) {
	  if (cmd == 0xe8711255 && p2 == 0x4c9303e) {
		G234Ob_00686310* o = Slot34(0x4c9303e);
		if (!o) return true;
		if (o->Query(0x412ce496, &p2)) {
			int v = ((G234Q_00686310*)p2)->Slot30();
			f0f0 = *map.F_00497A00(&v);
			((G234Q_00686310*)p2)->Release();
		}
		int s[3] = { 0, 0, 0 };
		((G234Pr_00686310*)((char*)this - 4))->F_00685AE0(s);
		if (f10c) {
			G234Q_00686310* q = Slot6();
			q->Slot37(f10c->Slot5());
		}
	  }
	} else {
		r = ((G234Pr_00686310*)((char*)this - 4))->F_006861F0(p2);
	}
	return r;
}
#pragma code_seg()
