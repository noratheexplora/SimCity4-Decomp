struct G117F_B_0057EB10 { virtual void v0(); virtual void AddRef(); bool QueryInterface(unsigned int id, void **ppv); int x; };
struct G117F_S2_0057EB10 { virtual void w0(); };
struct G117F_0057EB10 : G117F_B_0057EB10, G117F_S2_0057EB10 { bool QueryInterface(unsigned int id, void **ppv); };
#pragma code_seg(".text$0057EB10")
bool G117F_0057EB10::QueryInterface(unsigned int id, void **ppv)
{
	*ppv = 0;
	if (id == 0x22223ba4) { *ppv = (G117F_S2_0057EB10 *)this; AddRef(); return true; }
	if (id == 0xebfb0403) { *ppv = this; AddRef(); return true; }
	return G117F_B_0057EB10::QueryInterface(id, ppv);
}
#pragma code_seg()
