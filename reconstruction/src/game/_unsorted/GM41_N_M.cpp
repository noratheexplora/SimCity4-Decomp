#pragma code_seg(".text$00829790")
void __cdecl G41_00829790(int w, int h, unsigned *dst, int dstStride, int, int, int, int, unsigned *src, int srcStride) {
  do {
    unsigned *d = dst, *s = src;
    int x = w;
    do { *d++ = (*s++ & 0xffffff) - 0x1000000; } while (--x);
    dst = (unsigned*)((char*)dst + dstStride);
    src = (unsigned*)((char*)src + srcStride);
  } while (--h);
}
#pragma code_seg()
