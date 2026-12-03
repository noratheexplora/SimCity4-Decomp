struct G72_I_0043E7E0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G72_B_0043E7E0 { int vt; int pad[9]; void Base_005FAFD0(); };
struct G72_0043E7E0 : G72_B_0043E7E0 {
	G72_I_0043E7E0 *o;
	bool Shutdown();
};
#pragma code_seg(".text$0043E7E0")
bool G72_0043E7E0::Shutdown()
{
	if (o) { G72_I_0043E7E0 *t = o; o = 0; t->Rel(); }
	Base_005FAFD0();
	return true;
}
#pragma code_seg()
