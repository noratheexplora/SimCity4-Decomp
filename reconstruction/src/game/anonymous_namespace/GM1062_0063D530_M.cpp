//@@block 0063D530
extern "C" { void* FUN_0090cf54(unsigned); void FUN_0090cf63(void*); }
extern void* const vt_a80810[];
struct SS20 { char* b; char* e; char* c; void Ctor(const SS20*, unsigned, unsigned, void*); };
struct RZS20 {
	const void* vt; SS20 s; int x;
	bool SplitTokenDelimited(int, RZS20*);
	void Trim();
};
int NetworkNameToID(RZS20*);
#pragma code_seg(".text$0063D530")
void LoadOverrideCallback(int p1, char* p2, unsigned* p3)
{
	RZS20 a;
	char alloc;
	a.s.Ctor((SS20*)(p2 ? p2 + 4 : 0), 0, (unsigned)-1, &alloc);
	a.vt = vt_a80810;
	a.x = 0;
	RZS20 b;
	b.s.b = 0; b.s.e = 0; b.s.c = 0;
	char* q = (char*)FUN_0090cf54(8);
	b.s.b = q;
	b.s.e = q;
	b.s.c = q + 8;
	*q = 0;
	b.vt = vt_a80810;
	b.x = 0;
	a.SplitTokenDelimited(0x2c, &b);
	a.Trim();
	b.Trim();
	int i1 = NetworkNameToID(&a);
	int i2 = NetworkNameToID(&b);
	if (i1 >= 0 && i2 >= 0) {
		p3[i1] |= 1 << i2;
		p3[i2] |= 1 << i1;
	}
	b.vt = vt_a80810;
	if (b.s.b) FUN_0090cf63(b.s.b);
	a.vt = vt_a80810;
	if (a.s.b) FUN_0090cf63(a.s.b);
}
#pragma code_seg()



