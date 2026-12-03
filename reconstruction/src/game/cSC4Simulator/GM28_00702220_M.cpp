struct G28N { char pad[0x30]; int c; char pad2[0x10]; bool f; void Notify(unsigned id, int a, int b, int d); void Dec(); };
#pragma code_seg(".text$00702220")
void G28N::Dec() { if (f) { if (--c == 0) Notify(0xaa7fb7e0, 0, 0, 0); } }
#pragma code_seg()
