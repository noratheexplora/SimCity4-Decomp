struct Msg { int a; int type; };
struct J1 { char pad0[0x228]; bool f228; char pad1[0x7c]; int i2a8, i2ac; char pad2[0x3c]; int i2ec; char pad3[0x0c]; int i2fc;
 bool Base(Msg* m); void Exit(); bool HandleExitState(Msg* m); };
#pragma code_seg(".text$004FD700")
bool J1::HandleExitState(Msg* m) {
  bool r = Base(m);
  if (m && m->type == 0x10) { Exit(); i2a8 = 0; i2ac = 0; i2fc = 0; i2ec = 0; }
  f228 = false;
  return r;
}
#pragma code_seg()
