struct G84E_Stream_007010B0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void ReadU16(unsigned short *v); };
struct G84E_007010B0 { bool Rest_006EAA60(G84E_Stream_007010B0 *s); bool M(G84E_Stream_007010B0 *s); };
#pragma code_seg(".text$007010B0")
bool G84E_007010B0::M(G84E_Stream_007010B0 *s)
{
	unsigned short v;
	s->ReadU16(&v);
	if (v != 2) return false;
	return Rest_006EAA60(s);
}
#pragma code_seg()
