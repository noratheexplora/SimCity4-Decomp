#pragma code_seg(".text$00828A10")
void FUN_00828a10(int w, int h, unsigned short* dst, int dp, int a5, int a6, int a7, int a8, unsigned short* src, int sp)
{
  do {
    unsigned short* d = dst;
    int n = w;
    do {
      unsigned v = *(unsigned short*)((char*)src - (char*)dst + (char*)d);
      unsigned t = v >> 15 & 1;
      *d = (unsigned short)((v >> 1 & 0xf) + (v >> 2 & 0xf0) + (-(int)t & 0xf000) + (v >> 3 & 0xf00));
      d++;
    } while (--n);
    dst = (unsigned short*)((char*)dst + dp);
    src = (unsigned short*)((char*)src + sp);
  } while (--h);
}
#pragma code_seg()
