struct G28N { char pad[0x30]; int c; void Notify(unsigned id, int a, int b, int d); void Inc(); };
#pragma code_seg(".text$007021E0")
void G28N::Inc() { if (++c == 1) Notify(0xaa7fb7e0, c, 0, 0); }
#pragma code_seg()
