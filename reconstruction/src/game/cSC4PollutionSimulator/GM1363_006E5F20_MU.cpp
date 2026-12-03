extern const float kInv255F_006E5F20_006E5F20;
void __cdecl G11f5fb1d0_006E5F20_006E5F20();
struct G11C1_006E5F20_006E5F20 { char p[4]; char init; char p2[7]; unsigned a; unsigned b; char p3[0x1c]; int m; bool Init(); };
struct G11C2v_006E5F20_006E5F20 { virtual void v0_006E5F20_006E5F20(); virtual void v1_006E5F20_006E5F20(); virtual void v2_006E5F20_006E5F20(); virtual void v3(); virtual void Shutdown(); };
struct G11C2_006E5F20_006E5F20 : G11C2v_006E5F20_006E5F20 { char p[0x10]; int cnt; void Fin_006E5F20_006E5F20(); int Release(); };
void __cdecl G11f5e5620_006E5F20_006E5F20(G11C2_006E5F20_006E5F20*);
void* __cdecl G11new_006E5F20_006E5F20(unsigned);
struct G11C3_006E5F20_006E5F20 { char *a, *b, *c; G11C3_006E5F20_006E5F20(); };
struct G11N_006E5F20_006E5F20 { int pad; G11N_006E5F20_006E5F20* par; G11N_006E5F20_006E5F20* l; G11N_006E5F20_006E5F20* r; };
struct G11C4_006E5F20_006E5F20 { G11N_006E5F20_006E5F20* hdr; int cnt; void Erase(G11N_006E5F20_006E5F20*); void clear(); };
struct G11C5_006E5F20_006E5F20 { unsigned char *b, *e; float Min_006E5F20_006E5F20(); };
struct G11I_006E5F20_006E5F20 { virtual void v0_006E5F20_006E5F20(); virtual void v1_006E5F20_006E5F20(); virtual void v2_006E5F20_006E5F20(); virtual void v3(); virtual void v4(); virtual void v5_006E5F20_006E5F20();
 virtual void v6_006E5F20_006E5F20(); virtual void v7_006E5F20_006E5F20(); virtual void v8_006E5F20_006E5F20(); virtual void v9_006E5F20_006E5F20(); virtual void v10_006E5F20_006E5F20(); virtual void v11_006E5F20_006E5F20(); virtual void v12_006E5F20_006E5F20();
 virtual void v13_006E5F20_006E5F20(); virtual void v14_006E5F20_006E5F20(); virtual void Del_006E5F20_006E5F20(int); };
struct G11C6_006E5F20_006E5F20 { char p[0x84]; int d1, d2; char q[0x28]; G11I_006E5F20_006E5F20* i1; G11I_006E5F20_006E5F20* i2; void Remove(); };

#pragma code_seg(".text$006E5F20")
int G11C2_006E5F20_006E5F20::Release() { if (cnt > 1) return --cnt; Shutdown(); Fin_006E5F20_006E5F20(); G11f5e5620_006E5F20_006E5F20(this); return 0; }



