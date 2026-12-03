struct G275P_00605390 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G275P_00605390 DAT_00b0b2d0;
struct G275X_00605390 {
  int v;
  void Base_006053F0();
  void *Del(unsigned f);
};
#pragma code_seg(".text$00605390")
void *G275X_00605390::Del(unsigned f)
{
    Base_006053F0();
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xffff8000);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                DAT_00b0b2d0.A_0090D031(h);
            else if (c == 0x40000031)
                DAT_00b0b2d0.B_0090CFF9(h);
        }
    }
    return this;
}
#pragma code_seg()
