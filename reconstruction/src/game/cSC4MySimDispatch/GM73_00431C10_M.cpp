struct G73A_00431C10 { char pad[0x34]; int n; char pad1[0x40-0x38]; int cur; int prev; int fl; void M_00431A30(unsigned id, int a, int b, int c); bool F(int s); };
#pragma code_seg(".text$00431C10")
bool G73A_00431C10::F(int s)
{
	prev = cur;
	cur = s;
	if (s == 3) {
		int o = fl;
		fl = o | 2;
		if (o != fl) { M_00431A30(0x4bb2d020, o, fl, 0); n++; }
	}
	if (prev != cur) { M_00431A30(0x4bb2cfc0, prev, cur, 0); n++; }
	return true;
}
#pragma code_seg()
