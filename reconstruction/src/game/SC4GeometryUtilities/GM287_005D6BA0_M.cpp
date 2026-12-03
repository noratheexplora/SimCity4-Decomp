#pragma code_seg(".text$005D6BA0")
void  FUN_005d6ba0(float *param_1, int param_2, float *param_3, float *param_4)
{
  float *pfVar1;
  int iVar2;
  int iVar3;
  
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  *param_4 = *param_1;
  param_4[1] = param_1[1];
  iVar3 = 1;
  if (param_2 - 1 >= 4) {
    iVar2 = (param_2 - 5U >> 2) + 1;
    pfVar1 = param_1 + 4;
    iVar3 = iVar2 * 4 + 1;
    do {
      if (*param_3 > pfVar1[-2]) {
        *param_3 = pfVar1[-2];
      }
      if (param_3[1] > pfVar1[-1]) {
        param_3[1] = pfVar1[-1];
      }
      if (*param_4 < pfVar1[-2]) {
        *param_4 = pfVar1[-2];
      }
      if (param_4[1] < pfVar1[-1]) {
        param_4[1] = pfVar1[-1];
      }
      if (*param_3 > *pfVar1) {
        *param_3 = *pfVar1;
      }
      if (param_3[1] > pfVar1[1]) {
        param_3[1] = pfVar1[1];
      }
      if (*param_4 < *pfVar1) {
        *param_4 = *pfVar1;
      }
      if (param_4[1] < pfVar1[1]) {
        param_4[1] = pfVar1[1];
      }
      if (*param_3 > pfVar1[2]) {
        *param_3 = pfVar1[2];
      }
      if (param_3[1] > pfVar1[3]) {
        param_3[1] = pfVar1[3];
      }
      if (*param_4 < pfVar1[2]) {
        *param_4 = pfVar1[2];
      }
      if (param_4[1] < pfVar1[3]) {
        param_4[1] = pfVar1[3];
      }
      if (*param_3 > pfVar1[4]) {
        *param_3 = pfVar1[4];
      }
      if (param_3[1] > pfVar1[5]) {
        param_3[1] = pfVar1[5];
      }
      if (*param_4 < pfVar1[4]) {
        *param_4 = pfVar1[4];
      }
      if (param_4[1] < pfVar1[5]) {
        param_4[1] = pfVar1[5];
      }
      pfVar1 = pfVar1 + 8;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  for (; iVar3 < param_2; iVar3 = iVar3 + 1) {
    if (*param_3 > param_1[iVar3 * 2]) {
      *param_3 = param_1[iVar3 * 2];
    }
    if (param_3[1] > param_1[iVar3 * 2 + 1]) {
      param_3[1] = param_1[iVar3 * 2 + 1];
    }
    if (*param_4 < param_1[iVar3 * 2]) {
      *param_4 = param_1[iVar3 * 2];
    }
    if (param_4[1] < param_1[iVar3 * 2 + 1]) {
      param_4[1] = param_1[iVar3 * 2 + 1];
    }
  }
  return;
}



#pragma code_seg()
