extern const double DAT_00a80990;
struct G46U_004AA080_Map { double *Find(int *key); };
struct G46U_004AA080 {
  char pad[0x180];
  G46U_004AA080_Map m;
  void Set(int key, double v);
};
#pragma code_seg(".text$004AA080")
void G46U_004AA080::Set(int key, double v) {
  if (v < DAT_00a80990) v = DAT_00a80990;
  *(double *)((char *)m.Find(&key) + 0x20) = v;
}
#pragma code_seg()
