struct G27I_00676000 { virtual void a0(); virtual void v1(); };
struct G27C_00676000 { void f(); };
#pragma code_seg(".text$00676000")
void G27C_00676000::f() { ((G27I_00676000 *)((char *)this - 0x98))->v1(); }
#pragma code_seg()
