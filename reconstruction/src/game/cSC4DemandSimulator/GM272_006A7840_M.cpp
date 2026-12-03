struct G272Rec_006A7840 {
	virtual void s0();
	virtual void s1();
	virtual void Release();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual unsigned Val();
};
struct G272Svc_006A7840 {
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual bool Get(void* a, unsigned id, G272Rec_006A7840** out, int x, int y);
};
extern G272Svc_006A7840* DAT_00b43ca8;
bool G272Chk_005FD480(unsigned v, unsigned k, unsigned* out);
struct G272Ex_006A7840 { int p[2]; unsigned f8; };
struct G272Self_006A7840 { void Use_006A5350(unsigned a, unsigned v); };
#pragma code_seg(".text$006A7840")
void G272Init_006A7840(G272Ex_006A7840* ex, G272Self_006A7840* self)
{
	G272Rec_006A7840* p = 0;
	if (DAT_00b43ca8->Get(ex, 0xa52160f5, &p, 0, 0)) {
		unsigned v = p->Val();
		unsigned n = 0;
		if (G272Chk_005FD480(v, 0x10, &n) && n == 3)
			self->Use_006A5350((ex)->f8, v);
	}
	if (p) p->Release();
}
#pragma code_seg()
