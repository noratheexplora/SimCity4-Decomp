bool __cdecl A5_IsToggleKeySet(int key);
#define V1(n) virtual void vfn_##n();
#define V8(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7)
struct cWinBMPViewGVExtra {
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i) V8(j) V8(k) V8(l) V8(m) V8(n) V8(o) V8(p) V8(q) V8(r) V8(s)
    virtual void vfn_0x260(bool fit);
    char pad_0x4[0x140 - 4];
    bool shouldFit;   // +0x140
    bool sizeIn;      // +0x141
    void SetShouldFitImageAtSizeIn(bool fit);
};
#pragma code_seg(".text$007B6380")
void cWinBMPViewGVExtra::SetShouldFitImageAtSizeIn(bool fit)
{
    shouldFit = fit;
    if (sizeIn)
        vfn_0x260(shouldFit);
    else if (A5_IsToggleKeySet(0x91))
        vfn_0x260(false);
    else
        vfn_0x260(shouldFit);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
