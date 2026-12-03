struct G51X { char pad[0x54]; char c; bool F(int v); };
#pragma code_seg(".text$00458840")
bool G51X::F(int v) { if (v < 0) v = 0; else if (v > 3) v = 3; c = (char)v; return true; }
#pragma code_seg()
