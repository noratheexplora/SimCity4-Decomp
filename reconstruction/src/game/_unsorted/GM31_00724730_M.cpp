extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
#pragma code_seg(".text$00724730")
double __cdecl F724730(int a, int b, int c, int d) {
  return sqrt((double)((b - d) * (b - d) + (a - c) * (a - c)));
}
#pragma code_seg()
