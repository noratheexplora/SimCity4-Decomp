void FUN_005AFD60_a(unsigned *p1, unsigned *p2, unsigned *src);
#pragma code_seg(".text$005AFD60")
void FUN_005AFD60_a(unsigned *p1, unsigned *p2, unsigned *src)
{
  if (p1 != p2) {
    unsigned *q = p1 + 3;
    do {
      *p1 = src[0];
      q[-2] = src[1];
      q[-1] = src[2];
      q[0] = src[3];
      q[1] = src[4];
      q[2] = src[5];
      q[3] = src[6];
      p1 += 7; q += 7;
    } while (p1 != p2);
  }
}
#pragma code_seg()
