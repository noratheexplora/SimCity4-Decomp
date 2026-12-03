struct G321Sub_00693DF0 { void Asg(unsigned a, unsigned b, void *c); };
#pragma code_seg(".text$00693DF0")
char* Fn_00693DF0(char* p1, char* p2, char* p3){
  int iVar1 = (p2 - p1) / 0x28;
  if (0 < iVar1) {
    char *dst = p3;
    char *q4 = p3 + 8;
    int n = iVar1;
    do {
      *(unsigned *)dst = *(unsigned *)p1;
      unsigned *src = (p1 != (char *)-4) ? (unsigned *)(p1 + 8) : (unsigned *)0;
      if ((char *)src != q4)
        ((G321Sub_00693DF0 *)q4)->Asg(src[0], src[1], &p3);
      *(unsigned *)(q4 + 0x10) = *(unsigned *)(p1 + 0x18);
      *(unsigned *)(q4 + 0x14) = *(unsigned *)(p1 + 0x1c);
      *(unsigned *)(q4 + 0x18) = *(unsigned *)(p1 + 0x20);
      *(unsigned *)(q4 + 0x1c) = *(unsigned *)(p1 + 0x24);
      p1 += 0x28; dst += 0x28; q4 += 0x28;
    } while (--n != 0);
    return dst;
  }
  return p3; }
#pragma code_seg()
