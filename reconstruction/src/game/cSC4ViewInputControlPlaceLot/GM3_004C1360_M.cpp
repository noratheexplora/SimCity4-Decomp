struct P { char pad[0x30]; int cfg; void A(); void B(); void Change(int n); };
#pragma code_seg(".text$004C1360")
void P::Change(int n) { if (cfg != n) { A(); cfg = n; B(); } }
#pragma code_seg()
