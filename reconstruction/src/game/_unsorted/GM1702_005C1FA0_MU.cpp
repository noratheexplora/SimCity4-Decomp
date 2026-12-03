extern "C" __declspec(dllimport) void *__stdcall InternetOpenA_005C1FA0(const char *, unsigned, const char *, const char *, unsigned);
struct C5C1FA0_005C1FA0 {
  virtual void v00_005C1FA0(); virtual void v04_005C1FA0(); virtual void v08_005C1FA0(); virtual void v0c_005C1FA0(); virtual void v10_005C1FA0();
  virtual void v14_005C1FA0(); virtual void v18_005C1FA0(); virtual void v1c_005C1FA0(); virtual void v20_005C1FA0();
  virtual bool v24_005C1FA0();
  int pad[7]; void *h20;
  bool F();
};
#pragma code_seg(".text$005C1FA0")
bool C5C1FA0_005C1FA0::F()
{
  if (h20 != 0) {
    if (!v24_005C1FA0()) return false;
  }
  h20 = InternetOpenA_005C1FA0("Maxis", 0, 0, 0, 0);
  return h20 != 0;
}
#pragma code_seg()
