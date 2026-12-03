//@@block 0064ABF0
struct gm1255_P_64ABF0 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern gm1255_P_64ABF0 DAT_00b0c258;
extern char PTR_FUN_00aa9c80[], PTR_FUN_00aa9bf8[], PTR_FUN_00aa9bdc[], PTR_FUN_00aa9b78[], PTR_FUN_00aa9b60[];
struct gm1255_H_64ABF0 { void F_005E8C40(); };
struct gm1255_X_64ABF0 {
    void *p[0x9];
    void *Del(unsigned f);
};
#pragma code_seg(".text$0064ABF0")
void *gm1255_X_64ABF0::Del(unsigned f)
{
    void * volatile *vp = p;
    vp[0] = PTR_FUN_00aa9c80;
    vp[1] = PTR_FUN_00aa9bf8;
    vp[2] = PTR_FUN_00aa9bdc;
    vp[3] = PTR_FUN_00aa9b78;
    vp[8] = PTR_FUN_00aa9b60;
    ((gm1255_H_64ABF0 *)&p[1])->F_005E8C40();
    if (f & 1) {
        int *h = (int *)((unsigned)this & 0xffffe000);
        p[0] = (void *)h[2];
        h[2] = (int)this;
        int c = h[3] - 1;
        h[3] = c;
        if (c == 0)
            DAT_00b0c258.A_0090D031(h);
        else if (c == 0x40000045)
            DAT_00b0c258.B_0090CFF9(h);
    }
    return this;
}
#pragma code_seg()



