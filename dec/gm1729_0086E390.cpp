// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G44Q { char pad[0x20]; int a; int b; };
extern bool DAT_00b50a78;
extern G44Q* DAT_00b52d9c[];
struct G44Q2 { char pad[0x20]; unsigned a; unsigned b; };
#pragma code_seg(".text$0086E390")
int __cdecl G44Sum(int i) { if (!DAT_00b50a78) return -10; G44Q2 *q = (G44Q2*)DAT_00b52d9c[i]; return (int)(q->b + q->a); }
#pragma code_seg()
