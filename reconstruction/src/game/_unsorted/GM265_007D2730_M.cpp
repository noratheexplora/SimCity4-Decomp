struct G265M_007D2730 { int d[16]; };
struct G265C_007D2730 { char pad[0x1ac]; G265M_007D2730 m; void Get(G265M_007D2730* o); };
#pragma code_seg(".text$007D2730")
void G265C_007D2730::Get(G265M_007D2730* o) { *o = m; }
#pragma code_seg()
