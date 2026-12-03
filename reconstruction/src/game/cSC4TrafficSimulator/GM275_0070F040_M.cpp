struct G275P_0070F040 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G275P_0070F040 DAT_00b0d484;
struct G275X_0070F040 {
  int v;
  void *Del(unsigned f);
};
#pragma code_seg(".text$0070F040")
void *G275X_0070F040::Del(unsigned f)
{
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xfffff800);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                DAT_00b0d484.A_0090D031(h);
            else if (c == 0x4000003f)
                DAT_00b0d484.B_0090CFF9(h);
        }
    }
    return this;
}
#pragma code_seg()
