extern unsigned DAT_00b18ba8;
struct G47Z_00417730 { int Dst_417730(); };
struct G47_00417870 { unsigned t; unsigned F(); };
#pragma code_seg(".text$00417870")
unsigned G47_00417870::F()
{
  unsigned v = t - DAT_00b18ba8; unsigned s = v;
  if (((G47Z_00417730 *)&s)->Dst_417730()) v += 3600;
  return (v % 86400) / 3600;
}
#pragma code_seg()
