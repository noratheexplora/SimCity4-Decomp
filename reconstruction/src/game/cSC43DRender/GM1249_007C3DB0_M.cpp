//@@block 007C3DB0
struct gm1249P_007C3DB0 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern gm1249P_007C3DB0 gm1249_DAT_00b0dc30;
extern char gm1249_VT_00abaa38;
struct gm1249X_007C3DB0 {
    void *vt;
    void *Del(unsigned char f);
};
#pragma code_seg(".text$007C3DB0")
void *gm1249X_007C3DB0::Del(unsigned char f)
{
    vt = &gm1249_VT_00abaa38;
    if (f & 1) {
        int *h = (int *)((unsigned)this & 0xfffff000);
        *(void **)this = (void *)h[2];
        h[2] = (int)this;
        int c = h[3] - 1;
        h[3] = c;
        if (c == 0)
            gm1249_DAT_00b0dc30.A_0090D031(h);
        else if (c == 0x4000003a)
            gm1249_DAT_00b0dc30.B_0090CFF9(h);
    }
    return this;
}
#pragma code_seg()



