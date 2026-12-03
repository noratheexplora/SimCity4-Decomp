struct O405d_005D7C70 { int a; float b, c, d; };
struct S405d_005D7C70 { char pad[0x20]; int a; float b, c, d; void F(O405d_005D7C70 *o); };
#pragma code_seg(".text$005D7C70")
void S405d_005D7C70::F(O405d_005D7C70 *o)
{
    float d1 = d;
    float c1 = c;
    float b1 = b;
    int a1 = a;
    o->a = a1;
    o->b = b1;
    o->c = c1;
    o->d = d1;
}
#pragma code_seg()
