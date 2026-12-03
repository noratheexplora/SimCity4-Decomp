extern const float DAT_00a81228;
struct G22C { char pad[0x1c]; float a, b, ia, ib; void Set(float x, float y); };
#pragma code_seg(".text$007DC1D0")
void G22C::Set(float x, float y)
{
    float t = DAT_00a81228 / x;
    a = x; b = y;
    ia = t;
    ib = DAT_00a81228 / y;
}
#pragma code_seg()
