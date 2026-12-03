struct G98_007FC2E0B_007FC2E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual bool Q(unsigned a, void *b); };
struct G98_007FC2E0 { char p0[0xc]; char fld[0x24]; G98_007FC2E0B_007FC2E0 *o; char p1[0x68]; unsigned short cur; int BuildFrame(unsigned v); };
#pragma code_seg(".text$007FC2E0")
int G98_007FC2E0::BuildFrame(unsigned v) { if (v != cur) { if (o->Q(v, fld)) cur = v; else return 0; } return 1; }
#pragma code_seg()
