struct G100B_00604BC0 { virtual void v0(); virtual void AddRef(); bool QueryInterface(unsigned int id, void **ppv); };
struct G100A_00604BC0 : G100B_00604BC0 { bool QueryInterface(unsigned int id, void **ppv); };
struct G100A_00647170_00604BC0 : G100B_00604BC0 { bool QueryInterface(unsigned int id, void **ppv); };
#pragma code_seg(".text$00604BC0")
bool G100A_00604BC0::QueryInterface(unsigned int id, void **ppv)
{
	if (id == 0x49cc1bcd) { *ppv = this; AddRef(); return true; }
	return G100B_00604BC0::QueryInterface(id, ppv);
}
#pragma code_seg()
