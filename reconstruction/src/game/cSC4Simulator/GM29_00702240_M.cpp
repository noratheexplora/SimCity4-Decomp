struct G29F { char pad[0x34]; int n; void Notify(unsigned, int, int, int); void Dec(); };
#pragma code_seg(".text$00702240")
void G29F::Dec() { if (--n == 0) Notify(0x4a7fb7e2, 0, 0, 0); }
#pragma code_seg()
