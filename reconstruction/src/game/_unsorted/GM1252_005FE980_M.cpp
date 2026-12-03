//@@block 005FE980
struct gm1252_P5FE980 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern gm1252_P5FE980 DAT_00b0a9e8;
extern char PTR_FUN_00aa6988;
extern char PTR_FUN_00aa6788;
struct gm1252_M5FE980 { void D_00915EB5(); };
struct gm1252_X5FE980 {
  int v;
  void *Del(unsigned f);
};
#pragma code_seg(".text$005FE980")
void *gm1252_X5FE980::Del(unsigned f)
{
    *(void **)this = &PTR_FUN_00aa6988;
    *(void **)((char *)this + 4) = &PTR_FUN_00aa6788;
    ((gm1252_M5FE980 *)((char *)this + 4))->D_00915EB5();
    if (f & 1) {
        int *h = (int *)((unsigned)this & 0xfffff800);
        *(void **)this = (void *)h[2];
        h[2] = (int)this;
        int c = h[3] - 1;
        h[3] = c;
        if (c == 0)
            DAT_00b0a9e8.A_0090D031(h);
        else if (c == 0x40000036)
            DAT_00b0a9e8.B_0090CFF9(h);
    }
    return this;
}
#pragma code_seg()




