extern unsigned char DAT_00b108f8[];
extern unsigned char DAT_00b109f8[];
#pragma code_seg(".text$00867D90")
int __cdecl G170C_00867D90(int x)
{
    int scale = 0x1000;
    if (x >= 0x4b0)
    {
        int q = (unsigned)x / 0x4b0;
        x -= q * 0x4b0;
        do
        {
            scale = scale * 2;
            q = q - 1;
        }
        while (q != 0);
    }
    if (x <= -1200)
    {
        unsigned q = (unsigned)(-0x4b0 - x) / 0x4b0 + 1;
        do
        {
            scale = scale >> 1;
            q = q - 1;
        }
        while (q != 0);
        x = x + q * 0x4b0;
    }
    x = (int)((x * 0x369d) >> 16);
    if (x < -0xff)
    {
        x = -0xff;
    }
    else
    {
        if (x >= 0)
        {
            return ((DAT_00b108f8[x] + 0x100) * scale) >> 8;
        }
    }
    return ((DAT_00b109f8[x] + 0x100) * scale) >> 9;
}
#pragma code_seg()
