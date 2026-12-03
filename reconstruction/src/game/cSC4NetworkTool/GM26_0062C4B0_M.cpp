struct G26E { int e0, e4, e8, pad[2], e14, pad2[4]; };
struct G26N {
	char pad[0x50]; bool b50; char pad2[0x78 - 0x51]; int lim78; char pad3[0xcc - 0x7c]; G26E *beg; G26E *end;
	void Fn3A0(int, int, int, int, bool, int);   // 0x62C3A0
	void Run(int arg);
};
#pragma code_seg(".text$0062C4B0")
void G26N::Run(int arg)
{
	G26E *e = beg, *en = end;
	for (; e != en; e++) {
		if (e->e14 >= lim78) break;
		Fn3A0(e->e4, e->e8, e->e0, arg, b50, 0);
	}
}
#pragma code_seg()
