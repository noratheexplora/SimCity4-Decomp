struct G85P_0081E930 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void Post(void *m, int x); };
struct G85M_0081E930 {
	virtual void d0(); virtual void AddRef(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void SetType(unsigned t);
	char pad[0x28];
	G85M_0081E930();
	void *__cdecl operator new(unsigned n);
};
struct G85_0081E930 {
	char pad[0x88]; G85P_0081E930 *p;
	void M();
};
#pragma code_seg(".text$0081E930")
void G85_0081E930::M()
{
	if (p) {
		G85M_0081E930 *m = new G85M_0081E930;
		if (m) m->AddRef();
		m->SetType(0xbbd947b);
		p->Post(m, 0);
		m->Release();
	}
}
#pragma code_seg()
