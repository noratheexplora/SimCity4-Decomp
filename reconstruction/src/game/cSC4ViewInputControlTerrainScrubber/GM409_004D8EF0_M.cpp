#pragma code_seg(".text$004D8EF0")
double G409_004D8EF0(double x, int n) {
  if (n == 0) return 1.0;
  while (!(n & 1)) {
    n >>= 1;
    x = x * x;
  }
  double r = x;
  n >>= 1;
  if (n) {
    do {
      x = x * x;
      if (n & 1) r = r * x;
      n >>= 1;
    } while (n);
  }
  return r;
}
#pragma code_seg()
