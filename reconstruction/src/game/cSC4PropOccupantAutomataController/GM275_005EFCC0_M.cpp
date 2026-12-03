struct G275P_005EFCC0 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G275P_005EFCC0 DAT_00b0a908;
struct G275X_005EFCC0 {
  int v;
  void Base_005EFB20();
  void *Del(unsigned f);
};
#pragma code_seg(".text$005EFCC0")
void *G275X_005EFCC0::Del(unsigned f)
{
    Base_005EFB20();
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xffffc000);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                DAT_00b0a908.A_0090D031(h);
            else if (c == 0x40000038)
                DAT_00b0a908.B_0090CFF9(h);
        }
    }
    return this;
}
#pragma code_seg()
