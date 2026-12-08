#pragma code_seg(".text$00828E20")
void FUN_00828e20(int w, int h, unsigned short* dst, int dp, int a5, int a6, int a7, int a8, unsigned* src, int sp,
  int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, unsigned key)
{
  do {
    unsigned short* d = dst;
    unsigned* s = src;
    int n = w;
    do {
      unsigned v = *s;
      if ((v & 0xffffff) != key) *d = (unsigned short)((v >> 12 & 0xf00) + (v >> 8 & 0xf0) + (v >> 4 & 0xf) + (v >> 16 & 0xf000));
      d++;
      s++;
    } while (--n);
    dst = (unsigned short*)((char*)dst + dp);
    src = (unsigned*)((char*)src + sp);
  } while (--h);
}
#pragma code_seg()
