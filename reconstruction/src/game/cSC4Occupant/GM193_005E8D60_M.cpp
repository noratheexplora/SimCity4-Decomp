struct G193S_005E8D60 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void s5(unsigned char *p);
	virtual void v6(); virtual void s7(unsigned short *p);
	virtual void v8(); virtual void s9(unsigned *p);
	virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual bool s18();
};
struct G193Sub_005E8D60 { int x; void FUN_005ff420(G193S_005E8D60 *s); };
struct G193_005E8D60 {
	int m0;
	G193Sub_005E8D60 sub;
	char pad[0x20 - 0x8];
	unsigned m20;
	unsigned char m24[4];
	unsigned short m28;
	unsigned char m2a;
	unsigned char m2b;
	bool Read(G193S_005E8D60 *s);
};
#pragma code_seg(".text$005E8D60")
bool G193_005E8D60::Read(G193S_005E8D60 *s)
{
	unsigned short ver;
	s->s7(&ver);
	if (ver != 4) return false;
	s->s7(&m28);
	unsigned char t;
	s->s5(&t);
	m2a = (t << 4) | 2;
	s->s5(&m2b);
	s->s9(&m20);
	for (int i = 0; i < 4; i++)
		s->s5(&m24[i]);
	sub.FUN_005ff420(s);
	return !s->s18();
}
#pragma code_seg()
