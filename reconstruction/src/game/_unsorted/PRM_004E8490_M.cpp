struct G211_I_004E8490 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G211_P_004E8490 {
	G211_I_004E8490* p;
	G211_P_004E8490() { p = 0; }
	~G211_P_004E8490() { if (p) p->Release(); }
};
struct G211_O_004E8490 { char pad[0x64]; G211_P_004E8490 m; };
G211_O_004E8490* FUN_004ecd60_211();
#pragma code_seg(".text$004E8490")
G211_I_004E8490* F_004E8490()
{
    G211_O_004E8490* o = FUN_004ecd60_211();
    G211_I_004E8490* res = (o ? (const G211_P_004E8490&)o->m : (const G211_P_004E8490&)G211_P_004E8490()).p;
    return res;
}
#pragma code_seg()
