struct ISub_0087C1B0 {
	virtual void s0_0087C1B0(); virtual void s1(); virtual void s2(); virtual void s3_0087C1B0(); virtual void s4_0087C1B0();
	virtual void s5_0087C1B0(); virtual void s6_0087C1B0(); virtual void s7_0087C1B0(); virtual void s8_0087C1B0();
	virtual unsigned char Off(int a, int b, int c);
	virtual int Ok(int a, int b);
};
class cT_0087C1B0 {
public:
	char pad[0xc];
	ISub_0087C1B0 sub;
	char pad2[0x90 - 0x10];
	int f90;
	int pitch;
	char *base;
	void Swap(int row, int n);
};
#pragma code_seg(".text$0087C1B0")
void cT_0087C1B0::Swap(int row, int n)
{
	if (!base) return;
	if (!sub.Ok(f90, 5)) return;
	unsigned char off = sub.Off(f90, 5, 0);
	unsigned *p = (unsigned *)(pitch * row + off + base);
	for (; n > 0; n--) {
		unsigned v = *p;
		*p = ((v >> 16) & 0xff) | ((v & 0xff) << 16) | (v & 0xff00ff00);
		p = (unsigned *)((char *)p + pitch);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
