struct G84D_Stream_004FB080 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void ReadU16(unsigned short *v); };
struct G84D_004FB080 { bool Rest_0050DFD0(G84D_Stream_004FB080 *s); bool M(G84D_Stream_004FB080 *s); };
#pragma code_seg(".text$004FB080")
bool G84D_004FB080::M(G84D_Stream_004FB080 *s)
{
	unsigned short v;
	s->ReadU16(&v);
	if (v != 1) return false;
	return Rest_0050DFD0(s);
}
#pragma code_seg()
