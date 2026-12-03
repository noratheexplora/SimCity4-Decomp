struct G75_00574830 {
	char p[0x10]; int n;
	void Reserve(int);
	void Other(void*, int);
	void* Fn(void* out, int x);
};
#pragma code_seg(".text$00574830")
void* G75_00574830::Fn(void* out, int x){ Reserve(n + 1); Other(out, x); return out; }
#pragma code_seg()
