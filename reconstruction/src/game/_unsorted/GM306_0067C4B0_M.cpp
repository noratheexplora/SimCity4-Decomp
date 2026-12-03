void *__cdecl G306S_New_005E55E0(unsigned n);
struct G306S_L_0067C4B0 { G306S_L_0067C4B0 *Ctor_0090DC0F(); virtual void s0(); virtual void AddRef(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void Add(int v); };
struct G306S_E_0067C4B0 { int a; int b; };
struct G306S_0067C4B0 { char pad[0x18]; G306S_E_0067C4B0 *begin; G306S_E_0067C4B0 *end; bool M(G306S_L_0067C4B0 **out); };
#pragma code_seg(".text$0067C4B0")
bool G306S_0067C4B0::M(G306S_L_0067C4B0 **out)
{
	if (out == 0) return false;
	void *p = G306S_New_005E55E0(0xc);
	G306S_L_0067C4B0 *l;
	if (p) l = ((G306S_L_0067C4B0 *)p)->Ctor_0090DC0F();
	else l = 0;
	l->AddRef();
	G306S_E_0067C4B0 *e = begin;
	G306S_E_0067C4B0 *f = end;
	for (; e != f; e++)
		l->Add(e->b);
	*out = l;
	return true;
}
#pragma code_seg()
