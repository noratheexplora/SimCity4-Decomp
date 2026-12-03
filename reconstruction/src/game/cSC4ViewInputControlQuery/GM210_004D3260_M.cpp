struct G210S_004D3260 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();  virtual int RetA4(); virtual void x42(); virtual void x43(); virtual void x44(); virtual void x45(); virtual int Get(int a); };
struct G210T_004D3260 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38();  virtual int Conv(int a); };
struct G210P_004D3260 {
	int pad0; int wealth; int pad8; void* first; void* last; char rest[0x2c];
	void Ctor_004d1230(int a);
};
extern char DAT_00b43d68[];
void FUN_00459170(void* f, void* l, void* tag);
void FUN_0090cf63(void* p);
#pragma code_seg(".text$004D3260")
int FUN_004d3260(G210S_004D3260* qq) {
	G210S_004D3260* q = *(G210S_004D3260* volatile*)&qq;
	int h = q->Get(0);
	if (h) {
		G210P_004D3260 p;
		p.Ctor_004d1230(((G210T_004D3260*)*(void**)DAT_00b43d68)->Conv(h));
		
		void* f = p.first; void* l = p.last; FUN_00459170(f, l, &qq);
		if (f) FUN_0090cf63(f);
		return p.wealth;
	}
	return q->RetA4();
}
#pragma code_seg()
