struct E181 { int a; int b; };
struct G181_00509920 {
  char pad[0xb4];
  E181 **b4;
  E181 **b8;
  int M();
};
#pragma code_seg(".text$00509920")
int G181_00509920::M()
{
    int r;
    r = 0;
    E181 ** c_182 = b4;
    E181 ** c_4 = c_182;
    if (c_4 != (*(E181 ** volatile*)&b8))
    {
        r = b8[-1]->b;
    }
    return r;
    E181 ** c_159 = *(E181 ** volatile*)&b8;
}
#pragma code_seg()
