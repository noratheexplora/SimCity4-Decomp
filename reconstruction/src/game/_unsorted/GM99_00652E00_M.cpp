struct G99W_Slot_00652E00 { G99W_Slot_00652E00 *next; char pad[0x2d4]; };
struct G99V_Page_00652E00 { int a, b; G99W_Slot_00652E00 *head; int cnt; int d; };
G99V_Page_00652E00 *__cdecl Get99_0090D8E0(int n);
struct G99X_00652E00 { static G99V_Page_00652E00 *PoolNewPage(); };
#pragma code_seg(".text$00652E00")
G99V_Page_00652E00 *G99X_00652E00::PoolNewPage() {
  G99V_Page_00652E00 *p = Get99_0090D8E0(0x10);
  G99W_Slot_00652E00 *prev = 0, *last = 0;
  G99W_Slot_00652E00 *s = (G99W_Slot_00652E00 *)((char *)p + 0xfd28);
  for (int i = 0; i < 0x5a; i++) { s->next = prev; last = s; prev = s; s = (G99W_Slot_00652E00 *)((char *)s - 0x2d8); }
  p->head = last;
  p->cnt = 0;
  return p;
}
#pragma code_seg()
