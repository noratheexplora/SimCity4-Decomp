#pragma code_seg(".text$008297F0")
void G51_008297F0(int w, int h, unsigned* dst, int dstStride, int a5, int a6, int a7, int a8, unsigned* src, int srcStride,
  int b1, int b2, int b3, int b4, int b5, int b6, int b7, int b8, int b9, int b10, unsigned key) {
  do {
    unsigned* d = dst; int n = w; int off = (char*)src - (char*)dst;
    do {
      unsigned v = *(unsigned*)((char*)d + off) & 0xffffff;
      if (v != key) *d = v + 0xff000000;
      d++;
    } while (--n);
    dst = (unsigned*)((char*)dst + dstStride);
    src = (unsigned*)((char*)src + srcStride);
  } while (--h);
}
#pragma code_seg()
