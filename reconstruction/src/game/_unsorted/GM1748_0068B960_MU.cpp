struct C68B960_0068B960 { unsigned a; int b; };
struct S68B960_0068B960 {
  char pad[8];
  unsigned v8;
  char pad2[8];
  C68B960_0068B960 *c;
  void F();
};
#pragma code_seg(".text$0068B960")
void S68B960_0068B960::F() {
  int n = v8 >> 10;
  if (n != 0) {
    if (n > 0x14) {
      c->b++;
      if (c->b >= 0x10) {
        c->b = 0;
        if (c->a > 1) c->a = c->a / 2;
      }
    } else if (n < 5) {
      c->b--;
      if (c->b <= -4) {
        c->b = 0;
        if (c->a < 0x400) c->a = c->a * 2;
      }
    }
  }
}
#pragma code_seg()
