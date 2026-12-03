struct G46N_00744A80_E { char pad[0x18]; float *tab; };
extern const float DAT_00a81054;
struct G46N_00744A80 {
  char pad[0x24];
  G46N_00744A80_E *e;
  char pad2[0x5c - 0x28];
  unsigned count;
  float Get(unsigned i);
};
#pragma code_seg(".text$00744A80")
float G46N_00744A80::Get(unsigned i) {
  if (i >= count) return DAT_00a81054;
  return *(float *)((char *)e->tab + i * 36);
}
#pragma code_seg()
