// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct P864 { int a[16]; };
#pragma code_seg(".text$00864480")
void FUN_00864480(unsigned *s, int n, unsigned char *base, int pitch, P864 pad, int flag) { do { unsigned v = s[0]; unsigned e = s[1]; s += 2; unsigned char *p = base + (v >> 16) * pitch + (v & 0xffff); for (int c = e - v; c != 0; c--) { if (flag) *p = 0xff; ++p; } } while (--n); }
#pragma code_seg()
