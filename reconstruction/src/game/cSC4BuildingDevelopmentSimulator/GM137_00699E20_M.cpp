struct G137Rec_00699E20 {
	virtual void s0();
	virtual void s1();
	virtual void Release();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual unsigned Val();
};
struct G137Svc_00699E20 {
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual bool Get(void* a, unsigned id, G137Rec_00699E20** out, int x, int y);
};
extern G137Svc_00699E20* DAT_00b43ca8;
bool G137Chk_005FD480(unsigned v, unsigned k, unsigned* out);
struct G137Self_00699E20 { void Use_006991A0(unsigned v); };
#pragma code_seg(".text$00699E20")
void G137Init_00699E20(void* ex, G137Self_00699E20* self)
{
	G137Rec_00699E20* p = 0;
	if (DAT_00b43ca8->Get(ex, 0xa52160f5, &p, 0, 0)) {
		unsigned v = p->Val();
		unsigned n = 0;
		if (G137Chk_005FD480(v, 0x10, &n) && n == 4)
			self->Use_006991A0(v);
	}
	if (p) p->Release();
}
#pragma code_seg()
