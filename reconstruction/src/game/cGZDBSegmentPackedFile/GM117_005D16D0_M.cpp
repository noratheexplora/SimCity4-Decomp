struct G117L_B_005D16D0 { bool QueryInterface(unsigned id, void **ppv); };
struct G117L_005D16D0 { virtual void v0(); virtual void AddRef(); virtual void v2(); virtual void *GetX();
	G117L_B_005D16D0 b; bool QueryInterface(unsigned id, void **ppv); };
#pragma code_seg(".text$005D16D0")
bool G117L_005D16D0::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 0x499899da: *ppv = this; AddRef(); return true;
	case 0x656b8f0c: *ppv = GetX(); AddRef(); return true;
	}
	return b.QueryInterface(id, ppv);
}
#pragma code_seg()
