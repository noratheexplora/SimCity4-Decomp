struct G74X_Sub_00431C70 { void F_00425F80(void* p); };
struct G74X_Dsp_00431C70 {
	char pad0[0x34];
	int cnt;
	char pad1[0x40 - 0x38];
	int st;
	int prevSt;
	int flags;
	int v4c;
	int code;
	char pad2[0x5c - 0x54];
	G74X_Sub_00431C70 sub;
	char pad3[0x7c - 0x5c - 1];
	int base;
	int total;
	void Notify_00431A30(int key, int from, int to, int z);
	void Teleport();
};
#pragma code_seg(".text$00431C70")
void G74X_Dsp_00431C70::Teleport()
{
	sub.F_00425F80((char*)this + 0xd4);
	if (code != 0xfe) cnt++;
	int ost = st;
	int c = cnt + 1;
	code = 0xfe;
	int t = v4c;
	cnt = c;
	total = base + t;
	int of = flags;
	int nf = of | 2;
	prevSt = ost;
	st = 3;
	flags = nf;
	if (of != nf) {
		Notify_00431A30(0x4bb2d020, of, nf, 0);
		cnt++;
	}
	if (prevSt != st) {
		Notify_00431A30(0x4bb2cfc0, prevSt, st, 0);
		cnt++;
	}
}
#pragma code_seg()
