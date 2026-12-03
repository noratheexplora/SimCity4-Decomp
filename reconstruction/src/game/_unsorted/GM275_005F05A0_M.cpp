struct G275P_005F05A0 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G275P_005F05A0 DAT_00b0a8fc;
struct G275X_005F05A0 {
  int v;
  void Base_005F0340();
  void *Del(unsigned f);
};
#pragma code_seg(".text$005F05A0")
void *G275X_005F05A0::Del(unsigned f)
{
    Base_005F0340();
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xffffc000);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                DAT_00b0a8fc.A_0090D031(h);
            else if (c == 0x40000052)
                DAT_00b0a8fc.B_0090CFF9(h);
        }
    }
    return this;
}
#pragma code_seg()
