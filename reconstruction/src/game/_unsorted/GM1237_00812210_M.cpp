//@@block 00812210
struct M {
	virtual void a0(); virtual void AddRef(); virtual void Release(); virtual void a3(); virtual void a4();
	virtual void S5(unsigned v);
	virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
	virtual void S12(void *v);
	virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16();
	virtual void S17(unsigned v);
	virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21();
	virtual void S22(unsigned v);
};
struct P { virtual void a0(); virtual void a1(); virtual void a2(); virtual void Post(M *m); };
struct Ctor { M *Ctor_009134d6(); };
void *__cdecl New_009133da(unsigned n);
struct O {
	char pad[0x10]; P *p;
	void Notify(unsigned a, unsigned b);
};
#pragma code_seg(".text$00812210")
void O::Notify(unsigned a, unsigned b)
{
	if (p) {
		void *mem = New_009133da(0x2c);
		M *m = mem ? ((Ctor *)mem)->Ctor_009134d6() : 0;
		if (m) m->AddRef();
		m->S5(0xc4eccd8d);
		m->S12(this);
		m->S17(b);
		m->S22(a);
		p->Post(m);
		m->Release();
	}
}
#pragma code_seg()





