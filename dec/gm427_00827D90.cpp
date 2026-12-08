#pragma code_seg(".text$00827D90")
void FUN_00827d90(int w, int h, unsigned short* dst, int dp, int a5, int a6, int a7, int a8, unsigned short* src, int sp)
{
  do {
    unsigned short* d = dst;
    int n = w;
    do {
      unsigned v = *(unsigned short*)((char*)src - (char*)dst + (char*)d);
      unsigned g = (v & 0x3e0) << 1;
      *d = (unsigned short)(((g >> 5) + g & 0x7e0) + ((v & 0x7c00) << 1 & 0xf800) + (v & 0x1f));
      d++;
    } while (--n);
    dst = (unsigned short*)((char*)dst + dp);
    src = (unsigned short*)((char*)src + sp);
  } while (--h);
}
#pragma code_seg()
