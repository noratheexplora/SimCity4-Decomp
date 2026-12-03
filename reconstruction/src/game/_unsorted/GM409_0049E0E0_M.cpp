#pragma code_seg(".text$0049E0E0")
void __stdcall G409_0049E0E0(float a, float b, int *pa, int *pb) {
  float t = ((a + 4096.0f) * 0.015625f - 0.499f) + 12582912.0f;
  *pa = *(int *)&t + 0xb4c00000;
  float u = (b + 4096.0f) * 0.015625f - 0.499f;
  u = u + 12582912.0f;
  *pb = *(int *)&u + 0xb4c00000;
}
#pragma code_seg()
