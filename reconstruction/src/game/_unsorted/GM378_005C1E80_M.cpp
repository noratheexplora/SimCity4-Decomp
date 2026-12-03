extern "C" __declspec(dllimport) int __stdcall InternetSetOptionA(void *, unsigned long, void *, unsigned long);
struct S5C1E80_005C1E80 { int p0; void *h; bool FUN_005c1e80(unsigned x); };
#pragma code_seg(".text$005C1E80")
bool S5C1E80_005C1E80::FUN_005c1e80(unsigned x) {
  if (h)
    return InternetSetOptionA(h, 5, &x, 4) != 0;
  return false;
}
#pragma code_seg()

