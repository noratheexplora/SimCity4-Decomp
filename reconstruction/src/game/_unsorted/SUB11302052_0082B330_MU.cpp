//@@block 0082B330
struct IRenderer_0082B330 {
    virtual void v0_0082B330(); virtual void v1_0082B330(); virtual void v2_0082B330();
    virtual void Begin();                               // +0x0c
    virtual void v4();
    virtual void SetTarget(int t);                      // +0x14
    virtual void v6_0082B330(); virtual void v7_0082B330(); virtual void v8_0082B330();
    virtual void Flush();                               // +0x24
    virtual void v10_0082B330(); virtual void v11_0082B330(); virtual void v12_0082B330(); virtual void v13_0082B330();
    virtual void v14_0082B330(); virtual void v15_0082B330(); virtual void v16_0082B330(); virtual void v17_0082B330();
    virtual void v18_0082B330(); virtual void v19_0082B330();
    virtual void Draw(int mode, int data);              // +0x50
    virtual void v21_0082B330(); virtual void v22_0082B330(); virtual void v23_0082B330(); virtual void v24_0082B330();
    virtual void v25_0082B330(); virtual void v26_0082B330(); virtual void v27_0082B330(); virtual void v28_0082B330();
    virtual void v29_0082B330(); virtual void v30_0082B330(); virtual void v31_0082B330();
    virtual void Present();                             // +0x80
    virtual void v33_0082B330(); virtual void v34_0082B330(); virtual void v35_0082B330(); virtual void v36_0082B330();
    virtual void v37_0082B330(); virtual void v38_0082B330(); virtual void v39_0082B330();
    virtual void End();                                 // +0xa0
};
struct C82B330_0082B330 {
    char pad[0x10]; IRenderer_0082B330 *mRenderer;
    int Prepare_0082B330(unsigned a);
    bool Render(unsigned a, int target);
};
#pragma code_seg(".text$0082B330")
bool C82B330_0082B330::Render(unsigned a, int target)
{
    mRenderer->Begin();
    if (target)
        mRenderer->SetTarget(target);
    IRenderer_0082B330 *r = mRenderer;
    r->Draw(0, Prepare_0082B330(a));
    mRenderer->Present();
    mRenderer->Flush();
    mRenderer->End();
    return true;
}
#pragma code_seg()
// submitted: wave5-c; model claude-opus-5-5
