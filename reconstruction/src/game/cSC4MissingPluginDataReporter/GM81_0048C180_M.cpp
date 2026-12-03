struct G81R_0048C180 { virtual void Q(); virtual void AddRef(); virtual void Release(); };
struct G81S_0048C180 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int Reg(void *p, unsigned id); };
extern G81S_0048C180 *DAT_00b43ccc;
struct G81_0048C180 {
	char pad[8]; char sub[4]; bool on; char p1[3]; G81R_0048C180 *r;
	bool Shutdown();
};
#pragma code_seg(".text$0048C180")
bool G81_0048C180::Shutdown(){
	if (on) {
		on = false;
		if (r) { r->Release(); r = 0; }
		if (DAT_00b43ccc) DAT_00b43ccc->Reg(sub, 0xea8ae29a);
	}
	return true;
}
#pragma code_seg()
