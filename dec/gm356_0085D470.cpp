#pragma code_seg(".text$0085D470")
void __cdecl G356_0085D470(unsigned *r, int n, int base, int stride, int a4, int a5, int a6, int a7, int sbase, int sstride)
{
  do {
    unsigned a = r[0];
    unsigned b = r[1];
    r += 2;
    unsigned *p = (unsigned*)(base + (a >> 16) * stride + (a & 0xffff) * 4);
    unsigned char *s = (unsigned char*)(sbase + (a >> 16) * sstride + (a & 0xffff));
    unsigned c = b - a;
    if (c) do {
      *p = ((unsigned)*s << 24) + 0xffffff;
      p++;
      s++;
    } while (--c);
  } while (--n);
}
#pragma code_seg()
