struct O { virtual void v0(); virtual void v1(bool b); int a; char flag; void f(); };
#pragma code_seg(".text$00581F10")
void O::f() { if (flag) v1(true); }
#pragma code_seg()
