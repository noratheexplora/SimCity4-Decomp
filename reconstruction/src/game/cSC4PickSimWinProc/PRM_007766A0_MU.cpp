//@@block 007766A0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PickSimWinProc_00ab5260_VT_007766A0 {        // vtable 00ab5260, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_007766A0(int, int);   // +0x0
    virtual int slot1_007766A0();   // +0x4
    virtual int slot2_007766A0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4PickSimWinProc_00ab5270_VT_007766A0 {        // vtable 00ab5270, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_007766A0(int, int);   // +0x0
    virtual int slot1_007766A0();   // +0x4
    virtual int slot2_007766A0();   // +0x8
    virtual int DoWinProcMessage_007766A0(int, int);   // +0xc
    virtual int DoWinMsg_007766A0(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
struct G175_C_007766A0_007766A0 { virtual void d(); };
struct G175_B_007766A0_007766A0 {
	virtual void d0_007766A0(); virtual void d1_007766A0(); virtual void d2_007766A0(); virtual void d3_007766A0(); virtual void d4_007766A0(); virtual void d5_007766A0();
	virtual G175_C_007766A0_007766A0 *C();
};
struct G175_A_007766A0_007766A0 {
	virtual void d0_007766A0(); virtual void d1_007766A0(); virtual void Release(); virtual G175_B_007766A0_007766A0 *B();
};
struct G175_Cc_007766A0_007766A0 {
	virtual void d0_007766A0(); virtual void d1_007766A0(); virtual void d2_007766A0(); virtual void d3_007766A0(); virtual void d4_007766A0(); virtual void d5_007766A0(); virtual void d6_007766A0(); virtual void d7_007766A0(); virtual void d8_007766A0(); virtual void d9_007766A0(); virtual void d10_007766A0(); virtual void d11_007766A0(); virtual void d12_007766A0(); virtual void d13_007766A0(); virtual void d14_007766A0(); virtual void d15(); virtual void d16(); virtual void d17_007766A0(); virtual void d18_007766A0(); virtual void d19_007766A0(); virtual void d20_007766A0(); virtual void d21_007766A0(); virtual void d22_007766A0();
	virtual void S5c(G175_B_007766A0_007766A0 *b);
};
struct G175_Pm_007766A0_007766A0 { virtual void d0_007766A0(); virtual void d1_007766A0(); virtual void d2_007766A0(); virtual void d3_007766A0(); virtual void d4_007766A0(); virtual void d5_007766A0(); virtual void d6_007766A0(); virtual void d7_007766A0(); virtual void d8_007766A0(); virtual void S24(int a, G175_B_007766A0_007766A0 *b, int c); };
struct G175_D_007766A0_007766A0 { virtual void d0_007766A0(); virtual void d1_007766A0(); virtual void d2_007766A0(); virtual void Del(int f); };
G175_Pm_007766A0_007766A0 *G175_Get_007766A0_007766A0();
int G175_Er_007766A0_007766A0(int a, int b, int c, char *t, int z);
void G175_Er2_007766A0_007766A0(int a, int b, char *t);
void G175_Free_007766A0_007766A0(int p);
struct G175_T_007766A0_007766A0 {
	virtual void d0_007766A0(); virtual void AddRef(); virtual void Release();
	int pad[3]; G175_A_007766A0_007766A0 *a; int p14; char pad2[0x24 - 0x18]; char f24;
	char pad3[0x4c - 0x25]; G175_D_007766A0_007766A0 *d; int l50; int l54;
	void F();
};
#pragma code_seg(".text$007766A0")
void G175_T_007766A0_007766A0::F()
{
    char t;
    AddRef();
    if (f24)
    {
        G175_Pm_007766A0_007766A0 *pm = G175_Get_007766A0_007766A0();
        G175_B_007766A0_007766A0 *bb = a->B();
        pm->S24(0xf, bb, 0);
        f24 = 0;
    }
    G175_C_007766A0_007766A0 *c = a->B()->C();
    {
        G175_Cc_007766A0_007766A0 *cc = (G175_Cc_007766A0_007766A0 *)c;
        if (cc)
        {
            cc->S5c(a->B());
        }
    }
    if (a)
    {
        G175_A_007766A0_007766A0 *o = a;
        G175_A_007766A0_007766A0 * c_1 = o;
        a = 0;
        o->Release();
    }
    int x = l50, y = l54;
    int e = G175_Er_007766A0_007766A0(y, y, x, &t, 0);
    G175_Er2_007766A0_007766A0(e, l54, &t);
    *(int *volatile)&l54 = e;
    G175_D_007766A0_007766A0 *& pm_d = d;
    if (pm_d)
    {
        pm_d->Del(1);
    }
    d = 0;
    G175_Free_007766A0_007766A0(p14);
    p14 = 0;
    Release();
}
#pragma code_seg()
