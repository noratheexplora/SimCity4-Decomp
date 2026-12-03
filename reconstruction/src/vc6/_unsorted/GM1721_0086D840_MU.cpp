// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G82R_0086D840_0086D840 { char b[2]; signed char v; };
struct G82E_0086D840_0086D840 { char pad[0x20]; unsigned short w; char pad2[0x32]; signed char m0[1]; signed char m1[1]; short out[1]; char pad3[0x80 - 0x58]; };
extern G82E_0086D840_0086D840 *DAT_00b50ae4_0086D840;
G82R_0086D840_0086D840 *__cdecl G82F_008679A0_0086D840(int b, int s);
#pragma code_seg(".text$0086D840")
void __cdecl G82Calc_0086D840_0086D840(int b, int a) { G82E_0086D840_0086D840 *e = &DAT_00b50ae4_0086D840[a]; G82R_0086D840_0086D840 *r = G82F_008679A0_0086D840(b, e->w); e->out[b] = (short)(e->m1[b] * e->m0[b] * r->v >> 6); }
#pragma code_seg()
