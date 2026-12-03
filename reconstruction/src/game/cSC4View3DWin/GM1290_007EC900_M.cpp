//@@block 007EC900
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct gm1290_R3_7EC { V64 V4 V1 V1 virtual void F118(); };
struct gm1290_R2_7EC { V1 V1 V1 virtual gm1290_R3_7EC *Get(); };
struct gm1290_View_7EC {
    char pad[0x3b4];
    int f3b4, f3b8;
    float f3bc;
    int f3c0, f3c4, f3c8, f3cc, f3d0;
    gm1290_R2_7EC *f3d4;
    void RenderCostIndicator();
    void ClearCostIndicator(bool b);
};
#pragma code_seg(".text$007EC900")
void gm1290_View_7EC::ClearCostIndicator(bool b)
{
    int v = b != 0;
    f3b4 = v;
    if (v != 0)
    {
        f3b8 = 2;
        f3b4 = 2;
        f3c8 = f3c0;
        f3cc = f3c4;
        f3bc = 1500.0f;
        RenderCostIndicator();
        return;
    }
    f3bc = 0;
    f3b4 = 0;
    f3d4->Get()->F118();
}
#pragma code_seg()






