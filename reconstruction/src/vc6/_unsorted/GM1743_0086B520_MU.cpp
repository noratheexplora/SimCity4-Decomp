// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$0086B520")
void  FUN_0086b520_0086B520(float *param_1, float *param_2)
{
  *param_2 = *param_1 * 0.9411765f + *param_2;
  param_2[1] = *param_1 * 0.88235295f + param_2[1];
  param_2[2] = *param_1 * 0.8235294f + param_2[2];
  param_2[3] = *param_1 * 0.7647059f + param_2[3];
  param_2[4] = *param_1 * 0.7058824f + param_2[4];
  param_2[5] = *param_1 * 0.64705884f + param_2[5];
  param_2[6] = *param_1 * 0.5882353f + param_2[6];
  param_2[7] = *param_1 * 0.5294118f + param_2[7];
  param_2[8] = *param_1 * 0.47058824f + param_2[8];
  param_2[9] = *param_1 * 0.4117647f + param_2[9];
  param_2[10] = *param_1 * 0.3529412f + param_2[10];
  param_2[0xb] = *param_1 * 0.29411766f + param_2[0xb];
  param_2[0xc] = *param_1 * 0.23529412f + param_2[0xc];
  param_2[0xd] = *param_1 * 0.1764706f + param_2[0xd];
  param_2[0xe] = *param_1 * 0.11764706f + param_2[0xe];
  param_2[0xf] = *param_1 * 0.05882353f + param_2[0xf];
  *param_1 = 0.0f;
  return;
}
#pragma code_seg()
