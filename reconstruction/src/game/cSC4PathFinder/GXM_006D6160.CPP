extern const float DAT_00a81054;
struct G65C_006D6160 {
    char pad[0x38]; int x0, y0, x1, y1; char pad2[0xc4]; int *tx; int *ty;
    float Get(int x, int y);
};
#pragma code_seg(".text$006D6160")
float G65C_006D6160::Get(int x, int y)
{
    if (x >= x0 && y >= y0 && x <= x1 && y <= y1)
        return DAT_00a81054;
    return (float)(tx[x] + ty[y]);
}
#pragma code_seg()
