struct G96P_005E89C0 { virtual void p0(); virtual void AddRef(); };
struct G96S_005E89C0 { virtual void s0(); };
struct G96B_005E89C0 { bool QI(unsigned id, void **out); };
struct G96X_005E89C0 : G96P_005E89C0, G96S_005E89C0, G96B_005E89C0 {
  bool QI(unsigned id, void **out); };
#pragma code_seg(".text$005E89C0")
bool G96X_005E89C0::QI(unsigned id, void **out)
{
    if (id != 1 && id != 0x26bb767e) {
        if (id != 0xe4fda3d4) return G96B_005E89C0::QI(id, out);
        *out = (G96S_005E89C0 *)this;
        AddRef();
        return true;
    }
    *out = this;
    AddRef();
    return true;
}
#pragma code_seg()
