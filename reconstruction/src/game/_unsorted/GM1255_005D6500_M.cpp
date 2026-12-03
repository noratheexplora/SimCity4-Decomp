//@@block 005D6500
struct gm1255_P_5D6500 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern gm1255_P_5D6500 DAT_00b0a830;
extern char PTR_FUN_00aa29a0[], PTR_FUN_00aa2918[], PTR_FUN_00aa28fc[], PTR_FUN_00aa2898[], PTR_FUN_00aa2880[];
struct gm1255_H_5D6500 { void F_005E8C40(); };
struct gm1255_X_5D6500 {
    void *p[0x9];
    void *Del(unsigned f);
};
#pragma code_seg(".text$005D6500")
void *gm1255_X_5D6500::Del(unsigned f)
{
    void * volatile *vp = p;
    vp[0] = PTR_FUN_00aa29a0;
    vp[1] = PTR_FUN_00aa2918;
    vp[2] = PTR_FUN_00aa28fc;
    vp[3] = PTR_FUN_00aa2898;
    vp[8] = PTR_FUN_00aa2880;
    ((gm1255_H_5D6500 *)&p[1])->F_005E8C40();
    if (f & 1) {
        int *h = (int *)((unsigned)this & 0xffffe000);
        p[0] = (void *)h[2];
        h[2] = (int)this;
        int c = h[3] - 1;
        h[3] = c;
        if (c == 0)
            DAT_00b0a830.A_0090D031(h);
        else if (c == 0x40000042)
            DAT_00b0a830.B_0090CFF9(h);
    }
    return this;
}
#pragma code_seg()



