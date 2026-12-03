struct O_004ED210 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Set(int, int, int); virtual int Get(int); };
struct P_004ED210 { int F(); };
struct C_004ED210 { char pad[0x24]; P_004ED210 *p; bool F(O_004ED210 *a, O_004ED210 *b); };
#pragma code_seg(".text$004ED210")
bool C_004ED210::F(O_004ED210 *a, O_004ED210 *b)
{
	int h = a->Get(0x16);
	int w = a->Get(0x15);
	int d = a->Get(0x14);
	int n = d * w / 1024;
	int m = p ? p->F() : 0;
	unsigned u = (unsigned)(m * n) >> 10;
	a->Set(0xc, u, 1);
	b->Set(0x16, h, 1);
	b->Set(0x15, u, 0);
	return true;
}
