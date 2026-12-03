extern "C" __declspec(dllimport) int __stdcall InternetSetOptionA(void *, unsigned long, void *, unsigned long);
struct S5C1EB0_005C1EB0 { int p0; void *h; bool FUN_005c1eb0(unsigned x); };
#pragma code_seg(".text$005C1EB0")
bool S5C1EB0_005C1EB0::FUN_005c1eb0(unsigned x) {
  if (h)
    return InternetSetOptionA(h, 6, &x, 4) != 0;
  return false;
}
#pragma code_seg()

