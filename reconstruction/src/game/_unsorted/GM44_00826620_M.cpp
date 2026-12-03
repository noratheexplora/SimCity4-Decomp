struct G44F { char pad[0x24]; int v; unsigned fl; bool Get(int* o); };
#pragma code_seg(".text$00826620")
bool G44F::Get(int* o) { if (fl & 2) { *o = v; return true; } return false; }
#pragma code_seg()
