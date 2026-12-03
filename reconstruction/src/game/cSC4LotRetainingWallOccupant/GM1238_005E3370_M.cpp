//@@block 005E3370
struct G5E_P { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G5E_P DAT_00b0a8ac;
extern char PTR_FUN_00aa3080[], PTR_FUN_00aa2ff8[], PTR_FUN_00aa2fdc[], PTR_FUN_00aa2f78[], PTR_FUN_00aa2f64[];
struct G5E_H { void F5E8C40(); };
struct G5E_Q { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G5E_X {
  void *p[0x10];
  void *Del(unsigned f);
};
#pragma code_seg(".text$005E3370")
void *G5E_X::Del(unsigned f)
{
    void * volatile *vp = p;
    vp[0] = PTR_FUN_00aa3080;
    vp[1] = PTR_FUN_00aa2ff8;
    vp[2] = PTR_FUN_00aa2fdc;
    vp[3] = PTR_FUN_00aa2f78;
    vp[8] = PTR_FUN_00aa2f64;
    G5E_Q *q = *(G5E_Q * volatile *)&p[0xf];
    if (q)
        q->Rel();
    ((G5E_H *)&p[1])->F5E8C40();
    if (f & 1) {
        int *h = (int *)((unsigned)this & 0xffffe000);
        p[0] = (void *)h[2];
        h[2] = (int)this;
        int c = h[3] - 1;
        h[3] = c;
        if (c == 0)
            DAT_00b0a8ac.A_0090D031(h);
        else if (c == 0x40000038)
            DAT_00b0a8ac.B_0090CFF9(h);
    }
    return this;
}
#pragma code_seg()




