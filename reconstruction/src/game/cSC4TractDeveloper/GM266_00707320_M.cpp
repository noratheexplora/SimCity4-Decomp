struct V_00707320 { int pad; int*finish; int*eos; void Ins_0051CA60(int*, const int*, char*, int, int); };
extern V_00707320 g_00B4AFCC;
#pragma code_seg(".text$00707320")
void __cdecl f_00707320(int x){
 if (g_00B4AFCC.finish != g_00B4AFCC.eos) {
  if (g_00B4AFCC.finish) *g_00B4AFCC.finish = x;
  ++g_00B4AFCC.finish;
 } else { char flag; g_00B4AFCC.Ins_0051CA60(g_00B4AFCC.finish, &x, &flag, 1, 1); }
}
#pragma code_seg()
