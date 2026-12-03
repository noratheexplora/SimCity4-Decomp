struct G83A_005D1780 { virtual void V0(); virtual void AddRef(); char pad[0x4]; };
struct G83B_005D1780 { virtual void B0(); int x; };
struct G83_005D1780 : G83A_005D1780, G83B_005D1780 {
	bool QI(unsigned id, void **out);
};
struct G83C_009457C6_005D1780 { bool QI_009457C6(unsigned id, void **out); };
#pragma code_seg(".text$005D1780")
bool G83_005D1780::QI(unsigned id, void **out)
{
	if (id != 0x699899ea)
		return ((G83C_009457C6_005D1780 *)this)->QI_009457C6(id, out);
	*out = (G83B_005D1780 *)this;
	AddRef();
	return true;
}
#pragma code_seg()
