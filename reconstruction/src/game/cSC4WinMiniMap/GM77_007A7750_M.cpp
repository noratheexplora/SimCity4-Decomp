struct G77_007A7750 { char pad[0x100]; bool on; void Move(int a, int b); bool F(int a, int b, int c); };
#pragma code_seg(".text$007A7750")
bool G77_007A7750::F(int a, int b, int c){ if (on) Move(a, b); return true; }
#pragma code_seg()
