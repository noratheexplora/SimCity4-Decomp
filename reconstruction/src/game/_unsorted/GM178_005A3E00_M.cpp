struct G178_S_005A3E00 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void W14(unsigned char b);
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void W24(unsigned v);
	virtual void v10();
	virtual void v11();
	virtual void W30(float f);
};
struct G178_D_005A3E00 {
	unsigned a, b;
	unsigned char c, d;
	char pad[2];
	float e;
	char v1[0xc], v2[0xc], v3[0xc], v4[0xc], v5[0xc];
	float f1, f2, f3, f4;
	char v6[8];
};
void __cdecl G178_V_005DAD50(G178_S_005A3E00 *s, const void *p);
void __cdecl G178_Q_005A3CC0(G178_S_005A3E00 *s, const void *p);
void __cdecl G178_W_005DA520(G178_S_005A3E00 *s, const void *p);
void __cdecl G178_Wr_005A3E00(G178_S_005A3E00 *s, const G178_D_005A3E00 *d);
#pragma code_seg(".text$005A3E00")
void __cdecl G178_Wr_005A3E00(G178_S_005A3E00 *s, const G178_D_005A3E00 *d)
{
	s->W24(d->a);
	s->W24(d->b);
	s->W14(d->c);
	s->W14(d->d);
	s->W30(d->e);
	G178_V_005DAD50(s, d->v1);
	G178_V_005DAD50(s, d->v2);
	G178_V_005DAD50(s, d->v3);
	G178_Q_005A3CC0(s, d->v4);
	G178_V_005DAD50(s, d->v5);
	s->W30(d->f1);
	s->W30(d->f2);
	s->W30(d->f3);
	s->W30(d->f4);
	G178_W_005DA520(s, d->v6);
}
#pragma code_seg()
