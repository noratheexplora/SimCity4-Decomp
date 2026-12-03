struct G116_00809330 {
    char pad[0x68];
    unsigned bpp;
    int FindBindingParams(int id, unsigned v);
};
#pragma code_seg(".text$00809330")
int G116_00809330::FindBindingParams(int id, unsigned v)
{
    if (id == 7 || id == 8)
        return 5;
    if (id == 9)
        return 6;
    if (id == 10)
        return 7;
    if (bpp >= 0x18)
        return (v > 0 ? 3 : 0) + 1;
    switch (v) {
    case 0: return 0;
    case 1: return 3;
    }
    return 2;
}
#pragma code_seg()
