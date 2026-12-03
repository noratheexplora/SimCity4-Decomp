struct G40P_00473b90 { char pad[0x24]; int v; };
#pragma code_seg(".text$00473B90")
int __stdcall G40Q_00473B90(G40P_00473b90 *p) { if (p) return p->v; return 0; }
#pragma code_seg()
