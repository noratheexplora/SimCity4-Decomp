extern const float DAT_00b0d688;
struct G99c_0074C6B0 { char pad[0x38]; int w; int GetTerrainGridIndex(float x, float z); };
#pragma code_seg(".text$0074C6B0")
int G99c_0074C6B0::GetTerrainGridIndex(float x, float z) {
  return (int)(DAT_00b0d688 * z) * w + (int)(DAT_00b0d688 * x);
}
#pragma code_seg()
