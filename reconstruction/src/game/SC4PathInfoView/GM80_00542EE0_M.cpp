struct G80Rn_00542EE0 { virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8(); virtual void r9();
  virtual void Begin(); };
extern G80Rn_00542EE0 *DAT_00b43dd0;
struct G80Pk_00542EE0 { void Pack_007D2B50(bool a, bool b, bool c, bool d, bool e, int f, bool g, int h, int i, int j, int k, int l, int m, int n); };
struct G80X_00542EE0 {
  char pad[0xc]; bool inited; bool flag; char pad2[2]; G80Pk_00542EE0 st;
  bool Init();
};
#pragma code_seg(".text$00542EE0")
bool G80X_00542EE0::Init()
{
    if (!inited) {
        if (DAT_00b43dd0) {
            DAT_00b43dd0->Begin();
            if (flag)
                st.Pack_007D2B50(true, false, false, false, true, 0, false, -1, 4, 5, 4, 0, 1, -1);
            else
                st.Pack_007D2B50(true, false, true, false, true, 0, false, 3, 4, 5, 4, 0, 1, -1);
        }
        inited = true;
    }
    return true;
}
#pragma code_seg()
