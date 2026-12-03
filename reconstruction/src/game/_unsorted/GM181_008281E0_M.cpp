#pragma code_seg(".text$008281E0")
void FUN_008281e0(int w, int h, unsigned short* dst, int dp, int a5, int a6, int a7, int a8, unsigned short* src, int sp,
  int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, unsigned key)
{
  do {
    unsigned short* d = dst;
    int n = w;
    do {
      unsigned v = *(unsigned short*)((char*)src - (char*)dst + (char*)d);
      if ((v & 0x7fff) != key) *d = (unsigned short)((v & 0x7fff) + 0x8000);
      d++;
    } while (--n);
    dst = (unsigned short*)((char*)dst + dp);
    src = (unsigned short*)((char*)src + sp);
  } while (--h);
}
#pragma code_seg()
