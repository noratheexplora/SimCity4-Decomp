// NM 005D49A0: 100 B same size; only order of hMod reload vs previous global store differs (2 diff pairs)
extern "C" __declspec(dllimport) void *__stdcall LoadLibraryA(const char *);
extern "C" __declspec(dllimport) void *__stdcall GetProcAddress(void *, const char *);
extern void *g_b23018; // 0xb23018
extern void *g_b2301c; // 0xb2301c
extern void *g_b23020; // 0xb23020
struct C5D49A0 {
  void *hMod;
  C5D49A0 *F();
};
#pragma code_seg(".text$005D49A0")
C5D49A0 *C5D49A0::F()
{
  if (!g_b23018 || !g_b2301c) {
    if (!hMod) {
      hMod = LoadLibraryA("psapi.dll");
      if (!hMod) return this;
    }
    g_b23018 = GetProcAddress(hMod, "QueryWorkingSet");
    g_b2301c = GetProcAddress(hMod, "GetMappedFileNameA");
    g_b23020 = GetProcAddress(hMod, "GetProcessMemoryInfo");
  }
  return this;
}
#pragma code_seg()
