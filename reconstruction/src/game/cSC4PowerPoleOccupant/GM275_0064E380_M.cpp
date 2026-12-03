struct G275P_0064E380 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G275P_0064E380 DAT_00b0c0c8;
struct G275X_0064E380 {
  int v;
  void Base_0064DFC0();
  void *Del(unsigned f);
};
#pragma code_seg(".text$0064E380")
void *G275X_0064E380::Del(unsigned f)
{
    Base_0064DFC0();
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xffff8000);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                DAT_00b0c0c8.A_0090D031(h);
            else if (c == 0x40000054)
                DAT_00b0c0c8.B_0090CFF9(h);
        }
    }
    return this;
}
#pragma code_seg()
