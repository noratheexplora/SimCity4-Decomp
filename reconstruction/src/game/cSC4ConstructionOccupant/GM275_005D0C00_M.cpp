struct G275P_005D0C00 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G275P_005D0C00 DAT_00b0a808;
struct G275X_005D0C00 {
  int v;
  void Base_005D0C60();
  void *Del(unsigned f);
};
#pragma code_seg(".text$005D0C00")
void *G275X_005D0C00::Del(unsigned f)
{
    Base_005D0C60();
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xffff8000);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                DAT_00b0a808.A_0090D031(h);
            else if (c == 0x4000003a)
                DAT_00b0a808.B_0090CFF9(h);
        }
    }
    return this;
}
#pragma code_seg()
