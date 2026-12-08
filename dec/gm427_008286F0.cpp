#pragma code_seg(".text$008286F0")
void FUN_008286f0(int w, int h, unsigned short* dst, int dp, int a5, int a6, int a7, int a8, unsigned* src, int sp,
  int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, unsigned key)
{
  do {
    unsigned short* d = dst;
    unsigned* s = src;
    int n = w;
    do {
      unsigned v = *s;
      if ((v & 0xffffff) != key) *d = (unsigned short)((v >> 6 & 0x3e0) + (v >> 3 & 0x1f) + (v >> 16 & 0x8000) + (v >> 9 & 0x7c00));
      d++;
      s++;
    } while (--n);
    dst = (unsigned short*)((char*)dst + dp);
    src = (unsigned*)((char*)src + sp);
  } while (--h);
}
#pragma code_seg()
