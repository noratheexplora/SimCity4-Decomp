struct G69I_005D2080 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual bool Create(); };
struct G69_005D2080 {
	char pad[0x1cc]; G69I_005D2080 *seg;
	bool Do();
};
#pragma code_seg(".text$005D2080")
bool G69_005D2080::Do()
{
	G69I_005D2080 *p = seg;
	if (p) return p->Create();
	return false;
}
#pragma code_seg()
