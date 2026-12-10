//@@block 00829490
#pragma code_seg(".text$00829490")
void G259B_00829490(int w, int h, unsigned short* dst, int dp, int a5, int a6, int a7, int a8, unsigned short* src, int sp,
  int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, unsigned key)
{
  do {
    unsigned short* d = dst;
    int n = w;
    do {
      unsigned v = *(unsigned short*)((char*)src - (char*)dst + (char*)d);
      if ((v & 0xfff) != key) *d = (unsigned short)(v);
      d++;
    } while (--n);
    dst = (unsigned short*)((char*)dst + dp);
    src = (unsigned short*)((char*)src + sp);
  } while (--h);
}
#pragma code_seg()

