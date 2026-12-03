struct G81R_004ADAA0 { virtual void Q(); virtual void AddRef(); virtual void Release(); };
struct G81O_004ADAA0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();  virtual void Set(int v); };
struct G81_004ADAA0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual bool IsOn();
	char pad[0x40]; bool flag; char p1[3]; G81O_004ADAA0 *o;
	bool Shutdown(); void Base();
};
#pragma code_seg(".text$004ADAA0")
bool G81_004ADAA0::Shutdown(){
	if (IsOn()) {
		if (o) {
			o->Set(0);
			if (o) { G81O_004ADAA0 *t = o; o = 0; ((G81R_004ADAA0*)t)->Release(); }
		}
		flag = false;
		Base();
	}
	return true;
}
#pragma code_seg()
