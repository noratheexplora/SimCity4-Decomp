//@@block 00802240
struct G320Sub_00802240_00802240 { char d[0x14]; void Cp(const G320Sub_00802240_00802240 *o); };
struct G320_00802240_00802240 {
	char b0; char b1; short w2; short w4; char b6, b7, b8, b9, b10, b11;
	G320Sub_00802240_00802240 s[2];
	G320_00802240_00802240 *Copy(const G320_00802240_00802240 *o);
};
#pragma code_seg(".text$00802240")
G320_00802240_00802240 *G320_00802240_00802240::Copy(const G320_00802240_00802240 *o)
{
	b0 = o->b0;
	w2 = o->w2;
	w4 = o->w4;
	b6 = o->b6;
	b7 = o->b7;
	b8 = o->b8;
	b9 = o->b9;
	b10 = o->b10;
	b11 = o->b11;
	for (int i = 0; i < 2; i++)
		s[i].Cp(&o->s[i]);
	return this;
}
#pragma code_seg()




