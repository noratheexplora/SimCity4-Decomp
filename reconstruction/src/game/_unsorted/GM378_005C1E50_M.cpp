extern "C" __declspec(dllimport) int __stdcall InternetSetOptionA(void *, unsigned long, void *, unsigned long);
struct S5C1E50_005C1E50 { int p0; void *h; bool FUN_005c1e50(unsigned x); };
#pragma code_seg(".text$005C1E50")
bool S5C1E50_005C1E50::FUN_005c1e50(unsigned x) {
  if (h)
    return InternetSetOptionA(h, 2, &x, 4) != 0;
  return false;
}
#pragma code_seg()

