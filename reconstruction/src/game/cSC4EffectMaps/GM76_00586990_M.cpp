struct G76R_00586990 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G76V_00586990 {
	int b, e;
	void Erase_004643B0(int x, int y);
};
struct G76W_00586990 {
	char pad[0xc];
	G76R_00586990 *p;
	int pad1;
	G76V_00586990 v;
	bool Shutdown();
};
#pragma code_seg(".text$00586990")
bool G76W_00586990::Shutdown()
{
	if (p) { G76R_00586990 *t = p; p = 0; t->Release(); }
	v.Erase_004643B0(v.b, v.e);
	return true;
}
#pragma code_seg()
