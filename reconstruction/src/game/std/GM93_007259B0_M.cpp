extern const float DAT_00ab35c8, DAT_00ab35c4, DAT_00ab35c0, DAT_00ab3518;
#pragma code_seg(".text$007259B0")
int __cdecl G93_007259B0(float f)
{
  if (f < DAT_00ab35c8) f = DAT_00ab35c8;
  else if (f > DAT_00ab35c4) f = DAT_00ab35c4;
  float t = (f - DAT_00ab35c8) * DAT_00ab35c0 + DAT_00ab3518;
  return *(int *)&t - 0x4b400000;
}
#pragma code_seg()
