// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G22Hd_0086B2A0 { char pad[8]; int a; int b; };
struct E86B_0086B2A0 { G22Hd_0086B2A0 *h; int x; };
extern bool DAT_00b50a78_0086B2A0;
extern E86B_0086B2A0 *DAT_00b50ae8_0086B2A0;
#pragma code_seg(".text$0086B2A0")
int __cdecl G22Bh_0086B2A0(int i) { if (!DAT_00b50a78_0086B2A0) return -10; G22Hd_0086B2A0 *h = DAT_00b50ae8_0086B2A0[i].h; return h->b + h->a; }
#pragma code_seg()
