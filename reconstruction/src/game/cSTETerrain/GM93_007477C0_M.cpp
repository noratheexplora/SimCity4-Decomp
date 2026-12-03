struct G93Ter_007477C0 {
  void A(int s); void B(int s); void C(int s); void D(int i, int s);
  bool Save(int s);
};
#pragma code_seg(".text$007477C0")
bool G93Ter_007477C0::Save(int s)
{
  A(s);
  B(s);
  C(s);
  for (int i = 0; i < 4; i++) D(i, s);
  return true;
}
#pragma code_seg()
