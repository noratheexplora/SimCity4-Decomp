struct G24A { void Upd(int f); };
struct G24B { void Fa(int a); void Fb(int a); void Upd(int f);
  void SetAllFlags(int a); void SetLit(int a); };
#pragma code_seg(".text$0061F460")
void G24B::SetAllFlags(int a) { Fa(a); ((G24A*)((char*)this - 4))->Upd(0); }
#pragma code_seg()
#pragma code_seg()
