struct G805850_00805850 { void Asg(unsigned a, unsigned b, void *c); };
#pragma code_seg(".text$00805850")
char* FUN_00805850(char* p1, char* p2, char* p3){
  int iVar1 = (p2 - p1) / 0x1c;
  if (0 < iVar1) {
    char *dst = p3;
    char *q4 = p3 + 8;
    int n = iVar1;
    do {
      *dst = *p1;
      unsigned *src = (p1 != (char *)-4) ? (unsigned *)(p1 + 8) : (unsigned *)0;
      if ((char *)src != q4)
        ((G805850_00805850 *)q4)->Asg(src[0], src[1], &p3);
      *(unsigned *)(q4 + 0x10) = *(unsigned *)(p1 + 0x18);
      p1 += 0x1c; dst += 0x1c; q4 += 0x1c;
    } while (--n != 0);
    return dst;
  }
  return p3; }
#pragma code_seg()
