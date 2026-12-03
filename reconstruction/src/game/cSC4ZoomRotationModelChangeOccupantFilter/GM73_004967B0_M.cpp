struct G73A_004967B0 { char pad[0xc]; int f; void F(int a, int b); };
#pragma code_seg(".text$004967B0")
void G73A_004967B0::F(int a, int b) { f = (1 << (a + 2)) + (1 << (b + 7)); }
#pragma code_seg()
