struct R10 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void Destroy(int);
	unsigned pad[3]; unsigned ref;
	unsigned Release();
};
struct R8 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void Destroy(int);
	unsigned pad; unsigned ref;
	unsigned Release();
};
#pragma code_seg(".text$0060C7E0")
unsigned R10::Release() { if (ref > 1) return --ref; Destroy(1); return 0; }
#pragma code_seg(".text$007CB920")
unsigned R8::Release() { if (ref > 1) return --ref; Destroy(1); return 0; }
#pragma code_seg()
