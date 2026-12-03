struct G115R_007FD0C0 { virtual void r0(); virtual void r1(); virtual void Release(); };
struct G115G_007FD0C0 { virtual void a0(); virtual void a1(); virtual void a2();  virtual bool QI(int arg, unsigned id, G115R_007FD0C0 **out, int a, int b); };
extern G115G_007FD0C0 *DAT_00b43ca8;
struct G115C_007FD0C0 {
	virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20();  virtual bool LoadFrom(G115R_007FD0C0 *p);
	bool Load(int arg);
};
#pragma code_seg(".text$007FD0C0")
bool G115C_007FD0C0::Load(int arg)
{
	G115R_007FD0C0 *p = 0;
	if (DAT_00b43ca8->QI(arg, 0x29a5d1ec, &p, 0, 0)) {
		bool r = LoadFrom(p);
		p->Release();
		return r;
	}
	return false;
}
#pragma code_seg()
