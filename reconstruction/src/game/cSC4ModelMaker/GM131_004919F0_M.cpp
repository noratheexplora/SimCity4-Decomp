struct M131_004919F0 {
  bool M_00490C70(int a, int b, int c, int d);
  void M_00491230(int a, int b, int c);
  bool Load(int a, int b, int c, int d);
};
#pragma code_seg(".text$004919F0")
bool M131_004919F0::Load(int a, int b, int c, int d) {
  if (M_00490C70(a, b, c, d)) { M_00491230(a, b, c); return true; }
  return false;
}
#pragma code_seg()
