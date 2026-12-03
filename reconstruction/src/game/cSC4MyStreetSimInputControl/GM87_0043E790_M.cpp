struct G87_Ref_0043E790 { virtual void v0(); virtual void AddRef_0043E790(); virtual void Release_0043E790(); };
struct G87_Arg_0043E790 { char pad[0x2b8]; G87_Ref_0043E790 r; };
struct G87_C_0043E790 {
	virtual void a(); virtual void b(); virtual void c(); virtual bool Chk_0043E790();
	char pad[0x24];
	G87_Ref_0043E790 *held;
	bool Init_0043E790(G87_Arg_0043E790 *a);
};
#pragma code_seg(".text$0043E790")
bool G87_C_0043E790::Init_0043E790(G87_Arg_0043E790 *a)
{
	if (Chk_0043E790()) {
	G87_Ref_0043E790 *n = a ? &a->r : 0;
	G87_Ref_0043E790 *o = held;
	if (n != o) {
		if (n) n->AddRef_0043E790();
		held = n;
		if (o) o->Release_0043E790();
	}
	return true;
	}
	return false;
}
#pragma code_seg()
