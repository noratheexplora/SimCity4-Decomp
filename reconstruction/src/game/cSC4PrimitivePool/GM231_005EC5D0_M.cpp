struct G231Ctx_005EC5D0 {
  void A_007D2970(unsigned a, unsigned b, unsigned c);
  void B_007D29F0(unsigned p, unsigned n, unsigned short *d);
  void C_007FC2D0(unsigned p, unsigned a, unsigned n);
};
struct G231_005EC5D0 {
  int v0; unsigned p4; int p8, pc; unsigned c10, c14; int p18[3]; unsigned c24; int p28; unsigned short *c2c; int p30, p34; unsigned c38;
  void Draw(G231Ctx_005EC5D0 *ctx);
};
#pragma code_seg(".text$005EC5D0")
void G231_005EC5D0::Draw(G231Ctx_005EC5D0 *ctx)
{
  ctx->A_007D2970(c10, c24, c14);
  if (c38 > 0) {
    while (c38 > 0x600) {
      ctx->B_007D29F0(p4, 0x600, c2c + c38 - 0x600);
      c38 -= 0x600;
    }
    ctx->B_007D29F0(p4, c38, c2c);
  } else {
    while (c24 > 0x600) {
      ctx->C_007FC2D0(p4, c24 - 0x600, 0x600);
      c24 -= 0x600;
    }
    ctx->C_007FC2D0(p4, 0, c24);
  }
}
#pragma code_seg()
