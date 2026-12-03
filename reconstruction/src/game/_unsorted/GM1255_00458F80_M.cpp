//@@block 00458F80
struct gm1255_P_458F80 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern gm1255_P_458F80 DAT_00b07f1c;
extern char PTR_FUN_00a872c0[], PTR_FUN_00a87238[], PTR_FUN_00a8721c[], PTR_FUN_00a871b8[], PTR_FUN_00a871a0[];
struct gm1255_H_458F80 { void F_005E8C40(); };
struct gm1255_X_458F80 {
    void *p[0x9];
    void *Del(unsigned f);
};
#pragma code_seg(".text$00458F80")
void *gm1255_X_458F80::Del(unsigned f)
{
    void * volatile *vp = p;
    vp[0] = PTR_FUN_00a872c0;
    vp[1] = PTR_FUN_00a87238;
    vp[2] = PTR_FUN_00a8721c;
    vp[3] = PTR_FUN_00a871b8;
    vp[8] = PTR_FUN_00a871a0;
    ((gm1255_H_458F80 *)&p[1])->F_005E8C40();
    if (f & 1) {
        int *h = (int *)((unsigned)this & 0xffffe000);
        p[0] = (void *)h[2];
        h[2] = (int)this;
        int c = h[3] - 1;
        h[3] = c;
        if (c == 0)
            DAT_00b07f1c.A_0090D031(h);
        else if (c == 0x40000042)
            DAT_00b07f1c.B_0090CFF9(h);
    }
    return this;
}
#pragma code_seg()



