//@@block 00801810
typedef unsigned int G1306u4_801810;
extern char PTR_FUN_00abd4b4[];
extern char PTR_FUN_00abd468[];
struct G1306V_801810 { virtual int s0(); virtual int s1(); virtual int s2(); };
#pragma code_seg(".text$00801810")
void __fastcall FUN_00801810(G1306u4_801810 *param_1)
{
  *param_1 = (G1306u4_801810)(PTR_FUN_00abd4b4);
  *(char **)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = PTR_FUN_00abd468;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x2c;
  if ((G1306V_801810 *)param_1[2] != 0) {
    ((G1306V_801810 *)param_1[2])->s2();
    param_1[2] = 0;
  }
}
#pragma code_seg()




