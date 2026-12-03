extern "C" __declspec(dllimport) void *__stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall GetProcessAffinityMask_005F8CD0(void *, unsigned long *, unsigned long *);
extern "C" __declspec(dllimport) int __stdcall SetProcessAffinityMask_005F8CD0(void *, unsigned long);
#pragma code_seg(".text$005F8CD0")
bool __cdecl F005F8CD0_005F8CD0(int n)
{
  unsigned long procMask, sysMask;
  if (n < 1) n = 1;
  unsigned long m = 0;
  void *h = GetCurrentProcess();
  for (int i = 0; i < n; i++) m |= 1 << i;
  GetProcessAffinityMask_005F8CD0(h, &procMask, &sysMask);
  bool ok = SetProcessAffinityMask_005F8CD0(h, m) != 0;
  GetProcessAffinityMask_005F8CD0(h, &procMask, &sysMask);
  return ok;
}
#pragma code_seg()
