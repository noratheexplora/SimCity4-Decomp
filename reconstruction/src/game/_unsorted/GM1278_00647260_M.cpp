//@@block 00647260
typedef unsigned int G1278u4_647260;
extern char PTR_FUN_00aa9308[];
extern char PTR_FUN_00aa9280[];
extern char PTR_FUN_00aa9264[];
extern char PTR_FUN_00aa9200[];
extern char PTR_FUN_00aa91e8[];
extern char PTR_FUN_00aa91e4[];
extern char PTR_FUN_00aa9198[];
struct G1278V_647260 { virtual int s0(); virtual int s1(); virtual int s2(); };
void __fastcall FUN_00604ca0(G1278u4_647260 *param_1);
#pragma code_seg(".text$00647260")
void __fastcall FUN_00647260(G1278u4_647260 *param_1)
{
  *param_1 = (G1278u4_647260)(PTR_FUN_00aa9308);
  param_1[1] = (G1278u4_647260)(PTR_FUN_00aa9280);
  param_1[2] = (G1278u4_647260)(PTR_FUN_00aa9264);
  param_1[3] = (G1278u4_647260)(PTR_FUN_00aa9200);
  param_1[8] = (G1278u4_647260)(PTR_FUN_00aa91e8);
  param_1[0xe] = (G1278u4_647260)(PTR_FUN_00aa91e4);
  *(char **)(*(int *)(param_1[0xf] + 4) + 0x3c + (int)param_1) = PTR_FUN_00aa9198;
  *(int *)(*(int *)(param_1[0xf] + 4) + 0x38 + (int)param_1) = *(int *)(param_1[0xf] + 4) + -0x1a0;
  if ((int *)param_1[0x74] != (int *)0x0) {
    ((G1278V_647260 *)param_1[0x74])->s2();
  }
  FUN_00604ca0(param_1);
}
#pragma code_seg()




