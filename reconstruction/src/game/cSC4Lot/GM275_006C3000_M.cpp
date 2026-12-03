struct G275P_006C3000 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G275P_006C3000 DAT_00b0d3ac;
struct G275X_006C3000 {
  int v;
  void Base_006C25D0();
  void *Del(unsigned f);
};
#pragma code_seg(".text$006C3000")
void *G275X_006C3000::Del(unsigned f)
{
    Base_006C25D0();
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xffffc000);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                DAT_00b0d3ac.A_0090D031(h);
            else if (c == 0x40000057)
                DAT_00b0d3ac.B_0090CFF9(h);
        }
    }
    return this;
}
#pragma code_seg()
