struct G24A { void Upd(int f); };
struct G24B { void Fa(int a); void Fb(int a); void Upd(int f);
  void SetAllFlags(int a); void SetLit(int a); };
#pragma code_seg()
#pragma code_seg(".text$0061F4A0")
void G24B::SetLit(int a) { Fb(a); Upd(1); }
#pragma code_seg()
