struct G181_004618A0 {
  unsigned char* b;
  unsigned char* e;
  void Erase_464180(unsigned char* f, unsigned char* l);
  void Insert_4618e0(unsigned char* pos, unsigned n, unsigned char v);
  void M(unsigned n, unsigned char v);
};
#pragma code_seg(".text$004618A0")
void G181_004618A0::M(unsigned n, unsigned char v)
{
  if (n < (unsigned)(e - b))
    Erase_464180(b + n, e);
  else
    Insert_4618e0(e, n - (e - b), v);
}
#pragma code_seg()
