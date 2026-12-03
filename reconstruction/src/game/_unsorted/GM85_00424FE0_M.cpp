struct G85P_00424FE0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void Post(void *m); };
extern G85P_00424FE0 *DAT_00b43ccc;
struct G85M_00424FE0 {
	virtual void d0(); virtual void AddRef(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void SetType(unsigned t);
	char pad[0x28];
	G85M_00424FE0();
	void *__cdecl operator new(unsigned n);
};
#pragma code_seg(".text$00424FE0")
void G85_00424FE0()
{
	G85M_00424FE0 *m = new G85M_00424FE0;
	if (m) m->AddRef();
	m->SetType(0xaa25827c);
	DAT_00b43ccc->Post(m);
	m->Release();
}
#pragma code_seg()
