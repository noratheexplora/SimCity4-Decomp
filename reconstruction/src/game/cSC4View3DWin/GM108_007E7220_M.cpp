struct G108Q_007E7220 {
    virtual void v0(); virtual void v1(); virtual void Release(); virtual void Set(int a, int b, int c, int d);
};
struct G108H_007E7220 {
    virtual bool QI(unsigned id, void **out);
};
struct G108C_007E7220 {
    char pad[0x3d0];
    G108H_007E7220 *h;
    void SetCostIndicatorAlpha(int alpha);
};
#pragma code_seg(".text$007E7220")
void G108C_007E7220::SetCostIndicatorAlpha(int alpha)
{
    G108Q_007E7220 *q = 0;
    if (h->QI(0x86d72b57, (void **)&q)) {
        q->Set(0xff, 0xff, 0xff, alpha);
        q->Release();
    }
}
#pragma code_seg()
