struct G200I_006BFC60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual unsigned char S18(int a, int b);
};
extern G200I_006BFC60 *DAT_00b43d88;
struct G200_006BFC60 {
    char pad[0x20];
    unsigned char x0, y0, x1, y1;
    long long GetLandValue();
};
#pragma code_seg(".text$006BFC60")
long long G200_006BFC60::GetLandValue()
{
    G200I_006BFC60 *s = DAT_00b43d88;
    long long sum = 0;
    for (int y = y0; y <= y1; y++)
        for (int x = x0; x <= x1; x++)
            sum += s->S18(y, x);
    return sum;
}
#pragma code_seg()
