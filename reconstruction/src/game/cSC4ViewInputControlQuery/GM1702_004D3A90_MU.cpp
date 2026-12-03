typedef char (__cdecl *Hdlr)(int, unsigned, int, int);
extern Hdlr g_tab_a92488_004D3A90[]; // 0xa92488
#pragma code_seg(".text$004D3A90")
char __cdecl F004D3A90_004D3A90(int a, unsigned flags, int c, int d)
{
  if (!(flags & 0x1000)) return 0;
  unsigned idx = flags & 0xfff;
  if (a && d && idx < 0x7f) {
    Hdlr h = g_tab_a92488_004D3A90[idx];
    if (h) return h(a, flags, c, d);
  }
  return 0;
}
#pragma code_seg()
