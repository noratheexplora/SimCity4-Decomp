struct G69A_00472910 { virtual void q0(); bool QueryInterface(unsigned id, void **pp); };
struct G69B_00472910 { virtual bool QueryInterface(unsigned id, void **pp); virtual unsigned AddRef(); };
struct G69C_00472910 : public G69B_00472910, public G69A_00472910 {
	virtual bool QueryInterface(unsigned id, void **pp);
	virtual unsigned AddRef();
};
#pragma code_seg(".text$00472910")
bool G69C_00472910::QueryInterface(unsigned id, void **pp)
{
	if (id == 0xa9c05c85 || id == 0xc83dd057) { *pp = this; AddRef(); return true; }
	return G69A_00472910::QueryInterface(id, pp);
}
#pragma code_seg()
