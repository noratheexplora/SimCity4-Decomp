extern const float DAT_00a81054;
struct G262G_00747680 { char p[0x18]; float *data; };
struct G262T_00747680 {
  char pad0[0x24];
  G262G_00747680 *grid;
  char pad1[0x38 - 0x28];
  unsigned w;
  unsigned h;
  bool Fn_00747680(unsigned x, unsigned y);
};
#pragma code_seg(".text$00747680")
bool G262T_00747680::Fn_00747680(unsigned x, unsigned y)
{
    if (x >= w) return false;
    if (y >= h) return false;
    float f = grid->data[(y * w + x) * 9];
    return f <= DAT_00a81054;
}
#pragma code_seg()
