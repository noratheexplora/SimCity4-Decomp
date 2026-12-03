//@@block 005E0860
struct P_5E0860 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern P_5E0860 DAT_00b0a86c;
extern char PTR_FUN_00aa2e18[], PTR_FUN_00aa2d90[], PTR_FUN_00aa2d74[], PTR_FUN_00aa2d10[], PTR_FUN_00aa2cfc[];
void __cdecl FUN_0090cf63(void *);
struct H_5E0860 { void F_005E8C40(); };
struct X_5E0860 {
    void *p[0x16];
    void *Del(unsigned f);
};
#pragma code_seg(".text$005E0860")
void *X_5E0860::Del(unsigned f)
{
    void * volatile *vp = p;
    vp[0] = PTR_FUN_00aa2e18;
    vp[1] = PTR_FUN_00aa2d90;
    vp[2] = PTR_FUN_00aa2d74;
    vp[3] = PTR_FUN_00aa2d10;
    vp[8] = PTR_FUN_00aa2cfc;
    void *s = *(void * volatile *)&p[0x15];
    if (s) FUN_0090cf63(s);
    ((H_5E0860 *)&p[1])->F_005E8C40();
    if (f & 1) {
        int *h = (int *)((unsigned)this & 0xffffe000);
        p[0] = (void *)h[2];
        h[2] = (int)this;
        int c = h[3] - 1;
        h[3] = c;
        if (c == 0)
            DAT_00b0a86c.A_0090D031(h);
        else if (c == 0x4000003f)
            DAT_00b0a86c.B_0090CFF9(h);
    }
    return this;
}
#pragma code_seg()



