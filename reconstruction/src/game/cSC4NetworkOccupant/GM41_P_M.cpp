struct G41Tab { int Find(unsigned char k); };
struct G41Z2 { char pad[0x108]; G41Tab t; unsigned M(unsigned char k); };
#pragma code_seg(".text$0061AF10")
unsigned G41Z2::M(unsigned char k) {
  unsigned v = t.Find(k);
  return (((v & 0x3030303) + 0x3030303) & 0x4040404) * 0x1020408 >> 26;
}
#pragma code_seg()
