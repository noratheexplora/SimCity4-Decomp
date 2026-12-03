struct G39P { char pad[0x4c]; unsigned char fl; unsigned char b; void F(int v, int u); };
#pragma code_seg(".text$006491E0")
void G39P::F(int v, int u) { b = (unsigned char)v; if (!v) fl &= 0xfe; else fl |= 1; }
#pragma code_seg()
