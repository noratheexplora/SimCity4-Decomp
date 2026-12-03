struct G164B_005791B0 { virtual void v0(); virtual void AddRef(); bool QueryInterface(unsigned int id, void **ppv); int pad; };
struct G164I8_005791B0 { virtual void a(); };
struct G164IC_005791B0 { virtual void a(); };
struct G164I10_005791B0 { virtual void a(); };
struct G164A_005791B0 : G164B_005791B0, G164I8_005791B0, G164IC_005791B0, G164I10_005791B0 { bool QueryInterface(unsigned int id, void **ppv); };
#pragma code_seg(".text$005791B0")
bool G164A_005791B0::QueryInterface(unsigned int id, void **ppv)
{
	switch (id) {
	case 0x22223ba4: *ppv = (G164IC_005791B0*)this; AddRef(); return true;
	case 0x452294aa: *ppv = (G164I10_005791B0*)this; AddRef(); return true;
	case 0x49b43f58: *ppv = (G164I8_005791B0*)this; AddRef(); return true;
	}
	return G164B_005791B0::QueryInterface(id, ppv);
}
#pragma code_seg()
