struct G160R_004BC190 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G160V_004BC190 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void Cmd(unsigned id); };
struct G160M_004BC190 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void Del(void *p); };
struct G160W_004BC190 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Set(void *p, unsigned v); };
struct G160X_004BC190 { void Fin_007DC2C0(); };
extern G160M_004BC190 *DAT_00b43dd0;
G160W_004BC190 *__cdecl G160_Get_00602600();
void __cdecl G160_Free_005E5620(void *);
struct G160_004BC190 {
	char pad0[4];
	bool f4;
	char pad1[0x1c - 5];
	G160V_004BC190 *f1c;
	char pad2[0x28 - 0x20];
	char f28[4];
	struct { G160R_004BC190 *p; void Reset() { if (p) { p->Release(); p = 0; } } } f2c;
	char pad3[0x50 - 0x30];
	void *f50;
	void *f54;
	struct { int a, b, c; void Reset() { a = 0; b = 0; c = 0; } } f58;
	G160X_004BC190 *f64;
	bool Shutdown();
	void Tail_005FAFD0();
};
#pragma code_seg(".text$004BC190")
bool G160_004BC190::Shutdown()
{
    if (f4)
    {
        f1c->Cmd(0xa9c87d93);
        if (f64)
        {
            DAT_00b43dd0->Del(f64);
            f64->Fin_007DC2C0();
            ((G160R_004BC190 *)f64)->Release();
            f64 = 0;
        }
        f58.Reset();
        G160_Free_005E5620(f50);
        f50 = 0;
        G160_Free_005E5620(f54);
        f54 = 0;
        f2c.Reset();
        G160_Get_00602600()->Set(f28, 0xff);
        Tail_005FAFD0();
    }
    return true;
}
#pragma code_seg()
