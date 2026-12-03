// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct H86E_0086E210 { char pad[6]; unsigned short n; char pad2[0xc]; int offs[1]; };
#pragma code_seg(".text$0086E210")
char * __cdecl F86E210_0086E210(H86E_0086E210 *p, int i) { if (i >= p->n) return 0; if (!p->offs[i]) return 0; return (char*)&p->offs[i] + p->offs[i]; }
#pragma code_seg()
