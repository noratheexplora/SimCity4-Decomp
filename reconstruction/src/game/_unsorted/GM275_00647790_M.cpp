struct G275P_00647790 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G275P_00647790 DAT_00b0b570;
struct G275X_00647790 {
  int v;
  void Base_00647260();
  void *Del(unsigned f);
};
#pragma code_seg(".text$00647790")
void *G275X_00647790::Del(unsigned f)
{
    Base_00647260();
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xffff8000);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                DAT_00b0b570.A_0090D031(h);
            else if (c == 0x40000033)
                DAT_00b0b570.B_0090CFF9(h);
        }
    }
    return this;
}
#pragma code_seg()
