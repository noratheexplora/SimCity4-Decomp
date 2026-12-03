struct G93Exc_00597BF0 { char b[0x1c]; };
float __cdecl F67BBA0_93(void *s);
void __cdecl F67A250_93(G93Exc_00597BF0 *, const char *fmt, ...);
extern char DAT_00aa000c[];
extern char DAT_00b024f4[];
void __declspec(noreturn) __stdcall F9EF84F_93(void *, void *);
#pragma code_seg(".text$00597BF0")
float __cdecl G93_00597BF0(void *s, float lo, float hi)
{
  float v = F67BBA0_93(s);
  if (v < lo || v > hi) {
  G93Exc_00597BF0 e;
  F67A250_93(&e, DAT_00aa000c, (double)lo, (double)hi, (double)v);
  F9EF84F_93(&e, DAT_00b024f4);
  }
  return v;
}
#pragma code_seg()
