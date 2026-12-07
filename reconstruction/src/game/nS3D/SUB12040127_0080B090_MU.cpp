//@@block 0080B090
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort; typedef unsigned int undefined4;
extern const float DAT_00a84d2c_0080B090; extern const float DAT_00abd920_0080B090;
#pragma code_seg(".text$0080B090")
__forceinline int RND_80B_0080B090(double f) { float t = (f - DAT_00a84d2c_0080B090) + DAT_00abd920_0080B090; int r = *(int *)&t - 0x4b400000; int r1 = r + 1; if (f == (float)r1) r = r1; return r; }
__forceinline int RNDD_80B_0080B090(double f) { float t = (f - DAT_00a84d2c_0080B090) + DAT_00abd920_0080B090; int r = *(int *)&t - 0x4b400000; int r1 = r + 1; if (f == (double)r1) r = r1; return r; }
void __fastcall FUN_0080b090_0080B090(int param_1, int _edx, int *param_2, uint *param_3)
{
  float fVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = (int)*(char *)(*param_2 + iVar2);
    param_3[1] = (int)*(char *)(param_2[1] + iVar2);
    param_3[2] = (int)*(char *)(param_2[2] + iVar2);
    return;
  case 1:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = (uint)*(byte *)(*param_2 + iVar2);
    param_3[1] = (uint)*(byte *)(param_2[1] + iVar2);
    param_3[2] = (uint)*(byte *)(param_2[2] + iVar2);
    return;
  case 2:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = (int)*(short *)(iVar2 + *param_2 * 2);
    param_3[1] = (int)*(short *)(iVar2 + param_2[1] * 2);
    param_3[2] = (int)*(short *)(iVar2 + param_2[2] * 2);
    return;
  case 3:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = (uint)*(ushort *)(iVar2 + *param_2 * 2);
    param_3[1] = (uint)*(ushort *)(iVar2 + param_2[1] * 2);
    param_3[2] = (uint)*(ushort *)(iVar2 + param_2[2] * 2);
    return;
  case 4:
  case 5:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = *(uint *)(iVar2 + *param_2 * 4);
    param_3[1] = *(uint *)(iVar2 + param_2[1] * 4);
    param_3[2] = *(uint *)(iVar2 + param_2[2] * 4);
    return;
  case 6:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = RND_80B_0080B090(*(float *)(iVar2 + *param_2 * 4));
    param_3[1] = RND_80B_0080B090(*(float *)(iVar2 + param_2[1] * 4));
    param_3[2] = RND_80B_0080B090(*(float *)(iVar2 + param_2[2] * 4));
    return;
  case 7:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = RNDD_80B_0080B090(*(double *)(iVar2 + *param_2 * 8));
    param_3[1] = RNDD_80B_0080B090(*(double *)(iVar2 + param_2[1] * 8));
    param_3[2] = RNDD_80B_0080B090(*(double *)(iVar2 + param_2[2] * 8));
    return;
  }
}

// submitted: wave23-c; model claude-opus-5-5
