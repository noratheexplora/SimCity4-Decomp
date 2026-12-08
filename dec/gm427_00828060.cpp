#pragma code_seg(".text$00828060")
void FUN_00828060(int w, int h, unsigned short* dst, int dp, int a5, int a6, int a7, int a8, unsigned* src, int sp)
{
  do {
    unsigned short* d = dst;
    unsigned* s = src;
    int n = w;
    do {
      unsigned v = *s;
      *d = (unsigned short)((v >> 5 & 0x7e0) + (v >> 3 & 0x1f) + (v >> 8 & 0xf800));
      d++;
      s++;
    } while (--n);
    dst = (unsigned short*)((char*)dst + dp);
    src = (unsigned*)((char*)src + sp);
  } while (--h);
}
#pragma code_seg()
