struct G275P_00806A70 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G275P_00806A70 DAT_00b0e388;
struct G275X_00806A70 {
  int v;
  void Base_00806640();
  void *Del(unsigned f);
};
#pragma code_seg(".text$00806A70")
void *G275X_00806A70::Del(unsigned f)
{
    Base_00806640();
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xffffe000);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                DAT_00b0e388.A_0090D031(h);
            else if (c == 0x40000030)
                DAT_00b0e388.B_0090CFF9(h);
        }
    }
    return this;
}
#pragma code_seg()
