//@@block 004776F0
struct gm1255_P_4776F0 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern gm1255_P_4776F0 DAT_00b09428;
extern char PTR_FUN_00a8ce28[], PTR_FUN_00a8cda0[], PTR_FUN_00a8cd84[], PTR_FUN_00a8cd20[], PTR_FUN_00a8cd08[];
struct gm1255_H_4776F0 { void F_005E8C40(); };
struct gm1255_X_4776F0 {
    void *p[0x9];
    void *Del(unsigned f);
};
#pragma code_seg(".text$004776F0")
void *gm1255_X_4776F0::Del(unsigned f)
{
    void * volatile *vp = p;
    vp[0] = PTR_FUN_00a8ce28;
    vp[1] = PTR_FUN_00a8cda0;
    vp[2] = PTR_FUN_00a8cd84;
    vp[3] = PTR_FUN_00a8cd20;
    vp[8] = PTR_FUN_00a8cd08;
    ((gm1255_H_4776F0 *)&p[1])->F_005E8C40();
    if (f & 1) {
        int *h = (int *)((unsigned)this & 0xffffe000);
        p[0] = (void *)h[2];
        h[2] = (int)this;
        int c = h[3] - 1;
        h[3] = c;
        if (c == 0)
            DAT_00b09428.A_0090D031(h);
        else if (c == 0x4000003a)
            DAT_00b09428.B_0090CFF9(h);
    }
    return this;
}
#pragma code_seg()



