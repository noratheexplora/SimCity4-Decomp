//@@block 004610A0
struct G99g_004610A0 {
  unsigned char* b;
  unsigned char* e;
  void Erase_40E490(unsigned char* f, unsigned char* l);
  void Insert_4618e0(unsigned char* pos, unsigned n, int v);
  void Op(unsigned n, int x);
};
#pragma code_seg(".text$004610A0")
void G99g_004610A0::Op(unsigned n, int x)
{
  if (n < (unsigned)(e - b))
    Erase_40E490(b + n, e);
  else
    Insert_4618e0(e, n - (e - b), x);
}
#pragma code_seg()




