extern const float DAT_00a81054;
struct G47A_007413C0 {
  char pad[0x5c]; unsigned cnt; char pad2[0x0c]; float* data;
  float Get(unsigned i);
};
#pragma code_seg(".text$007413C0")
float G47A_007413C0::Get(unsigned i) {
  if (i >= cnt) return DAT_00a81054;
  return data[i * 9];
}
#pragma code_seg()
