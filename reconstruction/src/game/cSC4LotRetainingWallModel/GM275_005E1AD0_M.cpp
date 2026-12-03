struct G275P_005E1AD0 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G275P_005E1AD0 DAT_00b0a898;
struct G275X_005E1AD0 {
  int v;
  void Base_005E1A60();
  void *Del(unsigned f);
};
#pragma code_seg(".text$005E1AD0")
void *G275X_005E1AD0::Del(unsigned f)
{
    Base_005E1A60();
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xffffc000);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                DAT_00b0a898.A_0090D031(h);
            else if (c == 0x40000045)
                DAT_00b0a898.B_0090CFF9(h);
        }
    }
    return this;
}
#pragma code_seg()
