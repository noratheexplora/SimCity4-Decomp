struct G287_B_00808A30 { virtual void v0_00808A30(); virtual void AddRef(); virtual void Release(); };
struct G287_X_00808A30;
void* G287_Alloc_00808A30(unsigned n); // 0x7FC440
struct G287_D_00808A30 : virtual G287_B_00808A30 {
    char pad[0x174 - 12];
    G287_D_00808A30();
    static void* operator new(unsigned n) { return G287_Alloc_00808A30(n); }
    virtual void v1_00808A30(); virtual void v2_00808A30(); virtual void v3(); virtual void v4(); virtual void v5_00808A30(); virtual void v6_00808A30(); virtual void v7_00808A30(); virtual void v8_00808A30(); virtual void v9_00808A30();
    virtual void v10_00808A30(); virtual void v11_00808A30(); virtual void v12_00808A30(); virtual void v13_00808A30(); virtual void v14_00808A30(); virtual void v15_00808A30(); virtual void v16_00808A30(); virtual void v17_00808A30(); virtual void v18_00808A30(); virtual void v19_00808A30();
    virtual void v20_00808A30(); virtual void v21_00808A30(); virtual bool Init(G287_X_00808A30* x);
};
struct G287_X_00808A30 { bool Make(G287_D_00808A30** out); };
#pragma code_seg(".text$00808A30")
bool G287_X_00808A30::Make(G287_D_00808A30** out)
{
    G287_D_00808A30* p = new G287_D_00808A30;
    if (p) p->AddRef();
    if (p->Init(this)) {
        *out = p;
        p->AddRef();
        p->Release();
        return true;
    }
    *out = 0;
    p->Release();
    return false;
}
#pragma code_seg()
