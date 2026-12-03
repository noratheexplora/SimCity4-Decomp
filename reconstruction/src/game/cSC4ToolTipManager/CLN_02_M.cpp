typedef unsigned int uint32_t;

struct gm12PD_007E6030 { char p_007E6030[0x204]; unsigned rc_007E6030; unsigned AddRef_007E6030(); };




struct gm12OG_007E6030 { int p0_007E6030, p1_007E6030, p2_007E6030; gm12OG_007E6030 *parent_007E6030; int p4_007E6030; int id_007E6030; int GetClassID_007E6030(); };




struct gm12S4_007E6030 { void Ex_007E6030(int); };
struct gm12SD_007E6030 { int p0_007E6030; gm12S4_007E6030 sub_007E6030; int Fn_007E6030(int a_007E6030); };


struct gm12AP_007E6030 { virtual bool QueryInterface_007E6030(unsigned, void **); virtual unsigned AddRef_007E6030(); };
#pragma code_seg(".text$007E6030")
bool gm12AP_007E6030::QueryInterface_007E6030(unsigned riid_007E6030, void **ppv_007E6030) { switch (riid_007E6030) { case 1: case 0x22c010cd: *ppv_007E6030 = this; AddRef_007E6030(); return true; } return false; }


struct gm12PD_008016D0_007E6030 { char p_008016D0[0x204]; unsigned rc_008016D0; unsigned AddRef_008016D0(); };




struct gm12OG_008016D0_007E6030 { int p0_008016D0, p1_008016D0, p2_008016D0; gm12OG_008016D0_007E6030 *parent_008016D0; int p4_008016D0; int id_008016D0; int GetClassID_008016D0(); };




struct gm12S4_008016D0_007E6030 { void Ex_008016D0(int); };
struct gm12SD_008016D0_007E6030 { int p0_008016D0; gm12S4_008016D0_007E6030 sub_008016D0; int Fn_008016D0(int a_008016D0); };


struct gm12AP_008016D0_007E6030 { virtual bool QueryInterface_008016D0(unsigned, void **); virtual unsigned AddRef_008016D0(); };
#pragma code_seg(".text$008016D0")
bool gm12AP_008016D0_007E6030::QueryInterface_008016D0(unsigned riid_008016D0, void **ppv_008016D0) { switch (riid_008016D0) { case 1: case 0x26a68448: *ppv_008016D0 = this; AddRef_008016D0(); return true; } return false; }


struct gm12PD_00811570_007E6030 { char p_00811570[0x204]; unsigned rc_00811570; unsigned AddRef_00811570(); };




struct gm12OG_00811570_007E6030 { int p0_00811570, p1_00811570, p2_00811570; gm12OG_00811570_007E6030 *parent_00811570; int p4_00811570; int id_00811570; int GetClassID_00811570(); };




struct gm12S4_00811570_007E6030 { void Ex_00811570(int); };
struct gm12SD_00811570_007E6030 { int p0_00811570; gm12S4_00811570_007E6030 sub_00811570; int Fn_00811570(int a_00811570); };


struct gm12AP_00811570_007E6030 { virtual bool QueryInterface_00811570(unsigned, void **); virtual unsigned AddRef_00811570(); };
#pragma code_seg(".text$00811570")
bool gm12AP_00811570_007E6030::QueryInterface_00811570(unsigned riid_00811570, void **ppv_00811570) { switch (riid_00811570) { case 1: case 0x3afd825f: *ppv_00811570 = this; AddRef_00811570(); return true; } return false; }


struct gm12PD_0082BE90_007E6030 { char p_0082BE90[0x204]; unsigned rc_0082BE90; unsigned AddRef_0082BE90(); };




struct gm12OG_0082BE90_007E6030 { int p0_0082BE90, p1_0082BE90, p2_0082BE90; gm12OG_0082BE90_007E6030 *parent_0082BE90; int p4_0082BE90; int id_0082BE90; int GetClassID_0082BE90(); };




struct gm12S4_0082BE90_007E6030 { void Ex_0082BE90(int); };
struct gm12SD_0082BE90_007E6030 { int p0_0082BE90; gm12S4_0082BE90_007E6030 sub_0082BE90; int Fn_0082BE90(int a_0082BE90); };


struct gm12AP_0082BE90_007E6030 { virtual bool QueryInterface_0082BE90(unsigned, void **); virtual unsigned AddRef_0082BE90(); };
#pragma code_seg(".text$0082BE90")
bool gm12AP_0082BE90_007E6030::QueryInterface_0082BE90(unsigned riid_0082BE90, void **ppv_0082BE90) { switch (riid_0082BE90) { case 1: case 0x2ae63219: *ppv_0082BE90 = this; AddRef_0082BE90(); return true; } return false; }


struct gm12PD_0082FD60_007E6030 { char p_0082FD60[0x204]; unsigned rc_0082FD60; unsigned AddRef_0082FD60(); };




struct gm12OG_0082FD60_007E6030 { int p0_0082FD60, p1_0082FD60, p2_0082FD60; gm12OG_0082FD60_007E6030 *parent_0082FD60; int p4_0082FD60; int id_0082FD60; int GetClassID_0082FD60(); };




struct gm12S4_0082FD60_007E6030 { void Ex_0082FD60(int); };
struct gm12SD_0082FD60_007E6030 { int p0_0082FD60; gm12S4_0082FD60_007E6030 sub_0082FD60; int Fn_0082FD60(int a_0082FD60); };


struct gm12AP_0082FD60_007E6030 { virtual bool QueryInterface_0082FD60(unsigned, void **); virtual unsigned AddRef_0082FD60(); };
#pragma code_seg(".text$0082FD60")
bool gm12AP_0082FD60_007E6030::QueryInterface_0082FD60(unsigned riid_0082FD60, void **ppv_0082FD60) { switch (riid_0082FD60) { case 1: case 0x2ae78a07: *ppv_0082FD60 = this; AddRef_0082FD60(); return true; } return false; }


#pragma code_seg(".text$006000B0")
struct RbNode_006000B0_007E6030 { int color; RbNode_006000B0_007E6030 *parent; RbNode_006000B0_007E6030 *left; RbNode_006000B0_007E6030 *right; };
struct RbTree_006000B0_007E6030 { void Erase_006000B0(RbNode_006000B0_007E6030 *x); };
void __cdecl RZSTLFree_006000B0(void *p);
void RbTree_006000B0_007E6030::Erase_006000B0(RbNode_006000B0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006000B0(x->right);
		RbNode_006000B0_007E6030 *y = x->left;
		RZSTLFree_006000B0(x);
		x = y;
	}
}

#pragma code_seg(".text$006038D0")
struct RbNode_006038D0_007E6030 { int color; RbNode_006038D0_007E6030 *parent; RbNode_006038D0_007E6030 *left; RbNode_006038D0_007E6030 *right; };
struct RbTree_006038D0_007E6030 { void Erase_006038D0(RbNode_006038D0_007E6030 *x); };
void __cdecl RZSTLFree_006038D0(void *p);
void RbTree_006038D0_007E6030::Erase_006038D0(RbNode_006038D0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006038D0(x->right);
		RbNode_006038D0_007E6030 *y = x->left;
		RZSTLFree_006038D0(x);
		x = y;
	}
}

#pragma code_seg(".text$0061FCD0")
struct RbNode_0061FCD0_007E6030 { int color; RbNode_0061FCD0_007E6030 *parent; RbNode_0061FCD0_007E6030 *left; RbNode_0061FCD0_007E6030 *right; };
struct RbTree_0061FCD0_007E6030 { void Erase_0061FCD0(RbNode_0061FCD0_007E6030 *x); };
void __cdecl RZSTLFree_0061FCD0(void *p);
void RbTree_0061FCD0_007E6030::Erase_0061FCD0(RbNode_0061FCD0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_0061FCD0(x->right);
		RbNode_0061FCD0_007E6030 *y = x->left;
		RZSTLFree_0061FCD0(x);
		x = y;
	}
}

#pragma code_seg(".text$00624CE0")
struct RbNode_00624CE0_007E6030 { int color; RbNode_00624CE0_007E6030 *parent; RbNode_00624CE0_007E6030 *left; RbNode_00624CE0_007E6030 *right; };
struct RbTree_00624CE0_007E6030 { void Erase_00624CE0(RbNode_00624CE0_007E6030 *x); };
void __cdecl RZSTLFree_00624CE0(void *p);
void RbTree_00624CE0_007E6030::Erase_00624CE0(RbNode_00624CE0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_00624CE0(x->right);
		RbNode_00624CE0_007E6030 *y = x->left;
		RZSTLFree_00624CE0(x);
		x = y;
	}
}

#pragma code_seg(".text$0065E740")
struct RbNode_0065E740_007E6030 { int color; RbNode_0065E740_007E6030 *parent; RbNode_0065E740_007E6030 *left; RbNode_0065E740_007E6030 *right; };
struct RbTree_0065E740_007E6030 { void Erase_0065E740(RbNode_0065E740_007E6030 *x); };
void __cdecl RZSTLFree_0065E740(void *p);
void RbTree_0065E740_007E6030::Erase_0065E740(RbNode_0065E740_007E6030 *x)
{
	while (x != 0)
	{
		Erase_0065E740(x->right);
		RbNode_0065E740_007E6030 *y = x->left;
		RZSTLFree_0065E740(x);
		x = y;
	}
}

#pragma code_seg(".text$006645B0")
struct RbNode_006645B0_007E6030 { int color; RbNode_006645B0_007E6030 *parent; RbNode_006645B0_007E6030 *left; RbNode_006645B0_007E6030 *right; };
struct RbTree_006645B0_007E6030 { void Erase_006645B0(RbNode_006645B0_007E6030 *x); };
void __cdecl RZSTLFree_006645B0(void *p);
void RbTree_006645B0_007E6030::Erase_006645B0(RbNode_006645B0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006645B0(x->right);
		RbNode_006645B0_007E6030 *y = x->left;
		RZSTLFree_006645B0(x);
		x = y;
	}
}

#pragma code_seg(".text$006679B0")
struct RbNode_006679B0_007E6030 { int color; RbNode_006679B0_007E6030 *parent; RbNode_006679B0_007E6030 *left; RbNode_006679B0_007E6030 *right; };
struct RbTree_006679B0_007E6030 { void Erase_006679B0(RbNode_006679B0_007E6030 *x); };
void __cdecl RZSTLFree_006679B0(void *p);
void RbTree_006679B0_007E6030::Erase_006679B0(RbNode_006679B0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006679B0(x->right);
		RbNode_006679B0_007E6030 *y = x->left;
		RZSTLFree_006679B0(x);
		x = y;
	}
}

#pragma code_seg(".text$0066E140")
struct RbNode_0066E140_007E6030 { int color; RbNode_0066E140_007E6030 *parent; RbNode_0066E140_007E6030 *left; RbNode_0066E140_007E6030 *right; };
struct RbTree_0066E140_007E6030 { void Erase_0066E140(RbNode_0066E140_007E6030 *x); };
void __cdecl RZSTLFree_0066E140(void *p);
void RbTree_0066E140_007E6030::Erase_0066E140(RbNode_0066E140_007E6030 *x)
{
	while (x != 0)
	{
		Erase_0066E140(x->right);
		RbNode_0066E140_007E6030 *y = x->left;
		RZSTLFree_0066E140(x);
		x = y;
	}
}

#pragma code_seg(".text$0068C140")
struct RbNode_0068C140_007E6030 { int color; RbNode_0068C140_007E6030 *parent; RbNode_0068C140_007E6030 *left; RbNode_0068C140_007E6030 *right; };
struct RbTree_0068C140_007E6030 { void Erase_0068C140(RbNode_0068C140_007E6030 *x); };
void __cdecl RZSTLFree_0068C140(void *p);
void RbTree_0068C140_007E6030::Erase_0068C140(RbNode_0068C140_007E6030 *x)
{
	while (x != 0)
	{
		Erase_0068C140(x->right);
		RbNode_0068C140_007E6030 *y = x->left;
		RZSTLFree_0068C140(x);
		x = y;
	}
}

#pragma code_seg(".text$006903A0")
struct RbNode_006903A0_007E6030 { int color; RbNode_006903A0_007E6030 *parent; RbNode_006903A0_007E6030 *left; RbNode_006903A0_007E6030 *right; };
struct RbTree_006903A0_007E6030 { void Erase_006903A0(RbNode_006903A0_007E6030 *x); };
void __cdecl RZSTLFree_006903A0(void *p);
void RbTree_006903A0_007E6030::Erase_006903A0(RbNode_006903A0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006903A0(x->right);
		RbNode_006903A0_007E6030 *y = x->left;
		RZSTLFree_006903A0(x);
		x = y;
	}
}

#pragma code_seg(".text$00695CD0")
struct RbNode_00695CD0_007E6030 { int color; RbNode_00695CD0_007E6030 *parent; RbNode_00695CD0_007E6030 *left; RbNode_00695CD0_007E6030 *right; };
struct RbTree_00695CD0_007E6030 { void Erase_00695CD0(RbNode_00695CD0_007E6030 *x); };
void __cdecl RZSTLFree_00695CD0(void *p);
void RbTree_00695CD0_007E6030::Erase_00695CD0(RbNode_00695CD0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_00695CD0(x->right);
		RbNode_00695CD0_007E6030 *y = x->left;
		RZSTLFree_00695CD0(x);
		x = y;
	}
}

#pragma code_seg(".text$00695D10")
struct RbNode_00695D10_007E6030 { int color; RbNode_00695D10_007E6030 *parent; RbNode_00695D10_007E6030 *left; RbNode_00695D10_007E6030 *right; };
struct RbTree_00695D10_007E6030 { void Erase_00695D10(RbNode_00695D10_007E6030 *x); };
void __cdecl RZSTLFree_00695D10(void *p);
void RbTree_00695D10_007E6030::Erase_00695D10(RbNode_00695D10_007E6030 *x)
{
	while (x != 0)
	{
		Erase_00695D10(x->right);
		RbNode_00695D10_007E6030 *y = x->left;
		RZSTLFree_00695D10(x);
		x = y;
	}
}

#pragma code_seg(".text$00695D50")
struct RbNode_00695D50_007E6030 { int color; RbNode_00695D50_007E6030 *parent; RbNode_00695D50_007E6030 *left; RbNode_00695D50_007E6030 *right; };
struct RbTree_00695D50_007E6030 { void Erase_00695D50(RbNode_00695D50_007E6030 *x); };
void __cdecl RZSTLFree_00695D50(void *p);
void RbTree_00695D50_007E6030::Erase_00695D50(RbNode_00695D50_007E6030 *x)
{
	while (x != 0)
	{
		Erase_00695D50(x->right);
		RbNode_00695D50_007E6030 *y = x->left;
		RZSTLFree_00695D50(x);
		x = y;
	}
}

#pragma code_seg(".text$00695D90")
struct RbNode_00695D90_007E6030 { int color; RbNode_00695D90_007E6030 *parent; RbNode_00695D90_007E6030 *left; RbNode_00695D90_007E6030 *right; };
struct RbTree_00695D90_007E6030 { void Erase_00695D90(RbNode_00695D90_007E6030 *x); };
void __cdecl RZSTLFree_00695D90(void *p);
void RbTree_00695D90_007E6030::Erase_00695D90(RbNode_00695D90_007E6030 *x)
{
	while (x != 0)
	{
		Erase_00695D90(x->right);
		RbNode_00695D90_007E6030 *y = x->left;
		RZSTLFree_00695D90(x);
		x = y;
	}
}

#pragma code_seg(".text$00695DD0")
struct RbNode_00695DD0_007E6030 { int color; RbNode_00695DD0_007E6030 *parent; RbNode_00695DD0_007E6030 *left; RbNode_00695DD0_007E6030 *right; };
struct RbTree_00695DD0_007E6030 { void Erase_00695DD0(RbNode_00695DD0_007E6030 *x); };
void __cdecl RZSTLFree_00695DD0(void *p);
void RbTree_00695DD0_007E6030::Erase_00695DD0(RbNode_00695DD0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_00695DD0(x->right);
		RbNode_00695DD0_007E6030 *y = x->left;
		RZSTLFree_00695DD0(x);
		x = y;
	}
}

#pragma code_seg(".text$00695E10")
struct RbNode_00695E10_007E6030 { int color; RbNode_00695E10_007E6030 *parent; RbNode_00695E10_007E6030 *left; RbNode_00695E10_007E6030 *right; };
struct RbTree_00695E10_007E6030 { void Erase_00695E10(RbNode_00695E10_007E6030 *x); };
void __cdecl RZSTLFree_00695E10(void *p);
void RbTree_00695E10_007E6030::Erase_00695E10(RbNode_00695E10_007E6030 *x)
{
	while (x != 0)
	{
		Erase_00695E10(x->right);
		RbNode_00695E10_007E6030 *y = x->left;
		RZSTLFree_00695E10(x);
		x = y;
	}
}

#pragma code_seg(".text$006A2500")
struct RbNode_006A2500_007E6030 { int color; RbNode_006A2500_007E6030 *parent; RbNode_006A2500_007E6030 *left; RbNode_006A2500_007E6030 *right; };
struct RbTree_006A2500_007E6030 { void Erase_006A2500(RbNode_006A2500_007E6030 *x); };
void __cdecl RZSTLFree_006A2500(void *p);
void RbTree_006A2500_007E6030::Erase_006A2500(RbNode_006A2500_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006A2500(x->right);
		RbNode_006A2500_007E6030 *y = x->left;
		RZSTLFree_006A2500(x);
		x = y;
	}
}

#pragma code_seg(".text$006A2540")
struct RbNode_006A2540_007E6030 { int color; RbNode_006A2540_007E6030 *parent; RbNode_006A2540_007E6030 *left; RbNode_006A2540_007E6030 *right; };
struct RbTree_006A2540_007E6030 { void Erase_006A2540(RbNode_006A2540_007E6030 *x); };
void __cdecl RZSTLFree_006A2540(void *p);
void RbTree_006A2540_007E6030::Erase_006A2540(RbNode_006A2540_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006A2540(x->right);
		RbNode_006A2540_007E6030 *y = x->left;
		RZSTLFree_006A2540(x);
		x = y;
	}
}

#pragma code_seg(".text$006A2580")
struct RbNode_006A2580_007E6030 { int color; RbNode_006A2580_007E6030 *parent; RbNode_006A2580_007E6030 *left; RbNode_006A2580_007E6030 *right; };
struct RbTree_006A2580_007E6030 { void Erase_006A2580(RbNode_006A2580_007E6030 *x); };
void __cdecl RZSTLFree_006A2580(void *p);
void RbTree_006A2580_007E6030::Erase_006A2580(RbNode_006A2580_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006A2580(x->right);
		RbNode_006A2580_007E6030 *y = x->left;
		RZSTLFree_006A2580(x);
		x = y;
	}
}

#pragma code_seg(".text$006A25C0")
struct RbNode_006A25C0_007E6030 { int color; RbNode_006A25C0_007E6030 *parent; RbNode_006A25C0_007E6030 *left; RbNode_006A25C0_007E6030 *right; };
struct RbTree_006A25C0_007E6030 { void Erase_006A25C0(RbNode_006A25C0_007E6030 *x); };
void __cdecl RZSTLFree_006A25C0(void *p);
void RbTree_006A25C0_007E6030::Erase_006A25C0(RbNode_006A25C0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006A25C0(x->right);
		RbNode_006A25C0_007E6030 *y = x->left;
		RZSTLFree_006A25C0(x);
		x = y;
	}
}

#pragma code_seg(".text$006A9C50")
struct RbNode_006A9C50_007E6030 { int color; RbNode_006A9C50_007E6030 *parent; RbNode_006A9C50_007E6030 *left; RbNode_006A9C50_007E6030 *right; };
struct RbTree_006A9C50_007E6030 { void Erase_006A9C50(RbNode_006A9C50_007E6030 *x); };
void __cdecl RZSTLFree_006A9C50(void *p);
void RbTree_006A9C50_007E6030::Erase_006A9C50(RbNode_006A9C50_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006A9C50(x->right);
		RbNode_006A9C50_007E6030 *y = x->left;
		RZSTLFree_006A9C50(x);
		x = y;
	}
}

#pragma code_seg(".text$006A9C90")
struct RbNode_006A9C90_007E6030 { int color; RbNode_006A9C90_007E6030 *parent; RbNode_006A9C90_007E6030 *left; RbNode_006A9C90_007E6030 *right; };
struct RbTree_006A9C90_007E6030 { void Erase_006A9C90(RbNode_006A9C90_007E6030 *x); };
void __cdecl RZSTLFree_006A9C90(void *p);
void RbTree_006A9C90_007E6030::Erase_006A9C90(RbNode_006A9C90_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006A9C90(x->right);
		RbNode_006A9C90_007E6030 *y = x->left;
		RZSTLFree_006A9C90(x);
		x = y;
	}
}

#pragma code_seg(".text$006A9CD0")
struct RbNode_006A9CD0_007E6030 { int color; RbNode_006A9CD0_007E6030 *parent; RbNode_006A9CD0_007E6030 *left; RbNode_006A9CD0_007E6030 *right; };
struct RbTree_006A9CD0_007E6030 { void Erase_006A9CD0(RbNode_006A9CD0_007E6030 *x); };
void __cdecl RZSTLFree_006A9CD0(void *p);
void RbTree_006A9CD0_007E6030::Erase_006A9CD0(RbNode_006A9CD0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006A9CD0(x->right);
		RbNode_006A9CD0_007E6030 *y = x->left;
		RZSTLFree_006A9CD0(x);
		x = y;
	}
}

#pragma code_seg(".text$006B04B0")
struct RbNode_006B04B0_007E6030 { int color; RbNode_006B04B0_007E6030 *parent; RbNode_006B04B0_007E6030 *left; RbNode_006B04B0_007E6030 *right; };
struct RbTree_006B04B0_007E6030 { void Erase_006B04B0(RbNode_006B04B0_007E6030 *x); };
void __cdecl RZSTLFree_006B04B0(void *p);
void RbTree_006B04B0_007E6030::Erase_006B04B0(RbNode_006B04B0_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006B04B0(x->right);
		RbNode_006B04B0_007E6030 *y = x->left;
		RZSTLFree_006B04B0(x);
		x = y;
	}
}

#pragma code_seg(".text$006B3E00")
struct RbNode_006B3E00_007E6030 { int color; RbNode_006B3E00_007E6030 *parent; RbNode_006B3E00_007E6030 *left; RbNode_006B3E00_007E6030 *right; };
struct RbTree_006B3E00_007E6030 { void Erase_006B3E00(RbNode_006B3E00_007E6030 *x); };
void __cdecl RZSTLFree_006B3E00(void *p);
void RbTree_006B3E00_007E6030::Erase_006B3E00(RbNode_006B3E00_007E6030 *x)
{
	while (x != 0)
	{
		Erase_006B3E00(x->right);
		RbNode_006B3E00_007E6030 *y = x->left;
		RZSTLFree_006B3E00(x);
		x = y;
	}
}
