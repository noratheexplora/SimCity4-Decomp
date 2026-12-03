struct S741F10_00741F10 {
  char pad[0x50];
  float w, h;
  bool F(float *p);
};
#pragma code_seg(".text$00741F10")
bool S741F10_00741F10::F(float *p) {
  for (int i = 0; i < 4; i++) {
    if (p[i * 2] < 0.0f) return false;
    if (p[i * 2] >= w) return false;
    if (p[i * 2 + 1] < 0.0f) return false;
    if (p[i * 2 + 1] >= h) return false;
  }
  return true;
}
#pragma code_seg()
