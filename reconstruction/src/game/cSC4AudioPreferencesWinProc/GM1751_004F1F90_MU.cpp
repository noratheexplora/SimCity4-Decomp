extern unsigned DAT_00b21a3c, DAT_00b21a40, DAT_00b09884, DAT_00b09888_004F1F90;
#pragma code_seg(".text$004F1F90")
unsigned G145_004F1F90_004F1F90(unsigned v, int flag)
{
    unsigned lo, hi;
    if (flag == 0) {
        lo = DAT_00b21a40;
        hi = DAT_00b09888_004F1F90;
    } else {
        lo = DAT_00b21a3c;
        hi = DAT_00b09884;
    }
    unsigned r;
    if (v == 1000)
        r = hi;
    else if (v == 0)
        r = lo;
    else {
        r = lo - (int)((float)(hi - lo) * (float)v * -0.001f);
        if (r > hi)
            r = hi;
        else if (r < lo)
            r = lo;
    }
    return r;
}
#pragma code_seg()
