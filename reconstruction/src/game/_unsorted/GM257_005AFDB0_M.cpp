void FUN_005AFDB0_a(unsigned *p1, unsigned *p2, unsigned *src);
#pragma code_seg(".text$005AFDB0")
void FUN_005AFDB0_a(unsigned *p1, unsigned *p2, unsigned *src)
{
  if (p1 != p2) {
    unsigned *q = p1 + 5;
    do {
      *p1 = src[0];
      q[-4] = src[1];
      q[-3] = src[2];
      q[-2] = src[3];
      q[-1] = src[4];
      q[0] = src[5];
      q[1] = src[6];
      q[2] = src[7];
      p1 += 8; q += 8;
    } while (p1 != p2);
  }
}
#pragma code_seg()
