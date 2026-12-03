#pragma code_seg(".text$0080A700")
int G47_0080A700(int n) {
  int r = 1;
  while (n > r) r <<= 1;
  return r;
}
#pragma code_seg()
