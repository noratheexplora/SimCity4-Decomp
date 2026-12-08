//@@block 005D4810
struct M131_005D4810 {
  bool M_005D43F0(int a, int b, int c, int d);
  void M_00491230(int a, int b, int c);
  bool Load(int a, int b, int c, int d);
};
#pragma code_seg(".text$005D4810")
bool M131_005D4810::Load(int a, int b, int c, int d) {
  if (M_005D43F0(a, b, c, d)) { M_00491230(a, b, c); return true; }
  return false;
}
#pragma code_seg()

