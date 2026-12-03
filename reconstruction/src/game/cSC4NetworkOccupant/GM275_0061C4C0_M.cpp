struct G275P_0061C4C0 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G275P_0061C4C0 DAT_00b0b394;
struct G275X_0061C4C0 {
  int v;
  void Base_0061C170();
  void *Del(unsigned f);
};
#pragma code_seg(".text$0061C4C0")
void *G275X_0061C4C0::Del(unsigned f)
{
    Base_0061C170();
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xffff8000);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                DAT_00b0b394.A_0090D031(h);
            else if (c == 0x4000003f)
                DAT_00b0b394.B_0090CFF9(h);
        }
    }
    return this;
}
#pragma code_seg()
