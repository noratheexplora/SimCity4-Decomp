// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct HwSlot_0086A980 { int used; int pad[5]; }; extern HwSlot_0086A980 g_slots_0086A980[255];   // 0xB51050
#pragma code_seg(".text$0086A980")
int allochardwareslot_0086A980(void) { int i = 1; for (HwSlot_0086A980 *p = g_slots_0086A980; (int)p < (int)(g_slots_0086A980 + 255); p++, i++) if (!p->used) return i; return 0; }
#pragma code_seg()
