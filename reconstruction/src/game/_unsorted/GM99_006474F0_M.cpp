struct G99R_Sub_006474F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool Shutdown(); };
struct G99S_Obj_006474F0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G99T_Base_006474F0 { bool Shutdown(); };
struct G99U_006474F0 : G99T_Base_006474F0 { int vp; G99R_Sub_006474F0 sub; char pad[0x1d0 - 8]; G99S_Obj_006474F0 *obj; bool Shutdown(); };
#pragma code_seg(".text$006474F0")
bool G99U_006474F0::Shutdown() {
  if (sub.Shutdown()) {
    if (obj) { G99S_Obj_006474F0 *o = obj; obj = 0; o->Release(); }
    return G99T_Base_006474F0::Shutdown();
  }
  return true;
}
#pragma code_seg()
