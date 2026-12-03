#pragma code_seg(".text$00829290")
void G259B_00829290(int w, int h, unsigned* dst, int dp, int a5, int a6, int a7, int a8, unsigned* src, int sp,
  int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, unsigned key)
{
  do {
    unsigned* d = dst;
    int n = w;
    do {
      unsigned v = *(unsigned*)((char*)src - (char*)dst + (char*)d);
      if ((v & 0xffffff) != key) *d = (unsigned)(v | 0xff000000);
      d++;
    } while (--n);
    dst = (unsigned*)((char*)dst + dp);
    src = (unsigned*)((char*)src + sp);
  } while (--h);
}
#pragma code_seg()
