struct G142_0054D420 {
  char pad[0xa44]; int dflt;
  int Get(int t);
};
#pragma code_seg(".text$0054D420")
int G142_0054D420::Get(int t) {
  int r = dflt;
  switch (t) {
  case 2: r = 0x4200; break;
  case 3: r = 0x4204; break;
  case 8: r = 0x4102; break;
  case 5: r = 0x4216; break;
  case 4: r = 0x4215; break;
  case 6: r = 0x4217; break;
  case 9: r = 0x422c; break;
  case 10: r = 0x422e; break;
  }
  return r;
}
#pragma code_seg()
