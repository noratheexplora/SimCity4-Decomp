template <class T> struct W_prmw_00440DD0 { T v; W_prmw_00440DD0() {} W_prmw_00440DD0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00440DD0 &operator=(T x) { v = x; return *this; } };
struct G170Y_Str_00440DD0 { int Get9d7e63(); };
extern G170Y_Str_00440DD0 DAT_00b21098_00440DD0;
extern char DAT_00b210ac[], DAT_00b210c0[], DAT_00b210d4[], DAT_00b210e8[], DAT_00b210fc[], DAT_00b21138[], DAT_00b21124_00440DD0[];
struct G170Y_O_00440DD0 { virtual void v0_00440DD0(); virtual void v1_00440DD0(); virtual void v2_00440DD0(); virtual void v3(); virtual void v4(); virtual void v5_00440DD0(); virtual void A(); virtual void v7_00440DD0(); virtual void v8_00440DD0(); virtual void v9_00440DD0(); virtual void v10_00440DD0(); virtual void E(int v); virtual void v12_00440DD0(); virtual void v13_00440DD0(); virtual void v14_00440DD0(); virtual void v15_00440DD0(); virtual void v16_00440DD0(); virtual void v17_00440DD0(); virtual void v18_00440DD0(); virtual void v19_00440DD0(); virtual void v20_00440DD0(); virtual void v21_00440DD0(); virtual void v22_00440DD0(); virtual void v23_00440DD0(); virtual void v24_00440DD0(); virtual void v25_00440DD0(); virtual void v26_00440DD0(); virtual void v27_00440DD0(); virtual void v28_00440DD0(); virtual void v29_00440DD0(); virtual void v30_00440DD0(); virtual void v31_00440DD0(); virtual void v32_00440DD0(); virtual void B(int v); virtual void v34_00440DD0(); virtual void v35_00440DD0(); virtual void v36_00440DD0(); virtual void v37_00440DD0(); virtual void C(int v); virtual void v39_00440DD0(); virtual void v40_00440DD0(); virtual void v41_00440DD0(); virtual void v42_00440DD0(); virtual void v43_00440DD0(); virtual void v44_00440DD0(); virtual void v45_00440DD0(); virtual void v46_00440DD0(); virtual void v47_00440DD0(); virtual void v48_00440DD0(); virtual void v49_00440DD0(); virtual void v50_00440DD0(); virtual void v51_00440DD0(); virtual void v52_00440DD0(); virtual void v53_00440DD0(); virtual void v54_00440DD0(); virtual void v55_00440DD0(); virtual void v56_00440DD0(); virtual void v57_00440DD0(); virtual void v58_00440DD0(); virtual void v59_00440DD0(); virtual void v60_00440DD0(); virtual void v61_00440DD0(); virtual void v62_00440DD0(); virtual void v63_00440DD0(); virtual void v64_00440DD0(); virtual void v65_00440DD0(); virtual void v66_00440DD0(); virtual void v67_00440DD0(); virtual void v68_00440DD0(); virtual void v69_00440DD0(); virtual void v70_00440DD0(); virtual void v71_00440DD0(); virtual bool D(int v); };
struct G170Y_S4_00440DD0 { int a, b, c, d; G170Y_S4_00440DD0() {} G170Y_S4_00440DD0(const G170Y_S4_00440DD0 &o) : a(o.a), b(o.b), c(o.c), d(o.d) {} G170Y_S4_00440DD0(int x, int y, int z, int w) : a(x), b(y), c(z), d(w) {} };
struct G170Y_T_00440DD0 {
  char pad[0x80]; W_prmw_00440DD0<bool> on; char p1[3]; G170Y_O_00440DD0 *obj; char p2[0xa0 - 0x88]; int f_a0; G170Y_S4_00440DD0 s_a4; G170Y_S4_00440DD0 s_b4; char p3[0xd8 - 0xc4]; int f_d8; char p4[0xec - 0xdc]; int f_ec;
  int Look43fc70_00440DD0(const char *s);
  int Look440b50_00440DD0(const char *s);
  bool F00440DD0();
};
//@@block 00440DD0
#pragma code_seg(".text$00440DD0")
bool G170Y_T_00440DD0::F00440DD0()
{
    if (on)
    {
        obj->A();
        obj->B(DAT_00b21098_00440DD0.Get9d7e63());
        obj->C(-2);
        on = obj->D(-1);
        if (!on)
            return false;
        f_a0 = Look43fc70_00440DD0(DAT_00b210ac);
        if (!f_a0)
            return false;
        s_b4.a = Look43fc70_00440DD0(DAT_00b210c0);
        s_b4.b = Look43fc70_00440DD0(DAT_00b210d4);
        s_b4.c = Look43fc70_00440DD0(DAT_00b210e8);
        int d = Look43fc70_00440DD0(DAT_00b210fc);
        s_b4.d = d;
        s_a4 = G170Y_S4_00440DD0(s_b4.a, s_b4.b, s_b4.c, d);
        f_d8 = Look43fc70_00440DD0(DAT_00b21138);
        f_ec = (int)Look440b50_00440DD0(DAT_00b21124_00440DD0);
        obj->E(1);
        return true;
    }
    return false;
}
#pragma code_seg()
