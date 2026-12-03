struct E_0059B4E0 { char pad[0x20]; void c_0059B530(const E_0059B4E0*); };
struct V_0059B4E0 { int pad; E_0059B4E0*finish; E_0059B4E0*eos;
 void Ins_0059B570(E_0059B4E0*, const E_0059B4E0*, char*, int, int);
 void f_0059B4E0(const E_0059B4E0*x); };
#pragma code_seg(".text$0059B4E0")
void V_0059B4E0::f_0059B4E0(const E_0059B4E0*x){
 if (finish != eos) {
  if (finish) finish->c_0059B530(x);
  ++finish;
 } else { char flag = 0; Ins_0059B570(finish, x, &flag, 1, 1); }
}
#pragma code_seg()
