struct G140V_Res_00736150 { void Release_008090E0(); };
struct G140V_Reg_00736150 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void Get(int a, G140V_Res_00736150 **out); };
struct G140V_Mgr_00736150 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual int Add(G140V_Res_00736150 *p, int b, int c, int d);
  char pad[0x90 - 4]; G140V_Reg_00736150 *reg; int AddDecal_00736150(int a, int b, int c, int d); };
#pragma code_seg(".text$00736150")
int G140V_Mgr_00736150::AddDecal_00736150(int a, int b, int c, int d)
{
    G140V_Res_00736150 *p = 0;
    reg->Get(a, &p);
    int r = Add(p, b, c, d);
    if (p) p->Release_008090E0();
    return r;
}
#pragma code_seg()
