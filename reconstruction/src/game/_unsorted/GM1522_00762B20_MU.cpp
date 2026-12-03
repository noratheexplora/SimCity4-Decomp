//@@block 00762B20
struct S762B20_00762B20 {
  char pad[0xf0];
  float lo, hi, cur;
  void FUN_00762770_00762B20();
  void F(float v);
};
#pragma code_seg(".text$00762B20")
void S762B20_00762B20::F(float v)
{
    float l = lo;
    float h = hi;
    if (v < l)
        v = l;
    else if (v > h)
        v = h;
    if (cur != v)
    {
        cur = v;
        FUN_00762770_00762B20();
    }
}
#pragma code_seg()




