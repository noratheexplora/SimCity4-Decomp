// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTEOverlayManager_VT {        // vtable 00ab39b8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
// ---- end generated types ----
//@@block 00735720
struct Rect20 { int x0, y0, x1, y1; };
struct TerrainView3D20 {
    char DrawOverlayWaterRectDynamic(Rect20 r, int a);
    char DrawOverlayWaterRect(Rect20 r, int a);
    void DrawSubsetExtInView(int a, int vb, Rect20 r);
    void DrawSubsetExtInDraw(int a, int vb, Rect20 r);
    void DrawSubsetInView(Rect20 r, int a);
    void DrawSubsetInDraw(Rect20 r, int a);
};
struct OverlayMgr20 {
    char pad0[0x15]; char b15; char b16; char pad17[0x8c - 0x17];
    TerrainView3D20* view; int f90; int vb;
    void DrawRect(int a, const Rect20* r);
};
#pragma code_seg(".text$00735720")
void OverlayMgr20::DrawRect(int a, const Rect20* r)
{
    Rect20 t = *r;
    t.x1++; t.y1++;
    if (b16) {
        if (b15) view->DrawOverlayWaterRectDynamic(t, a);
        else view->DrawOverlayWaterRect(t, a);
        return;
    }
    if (vb) {
        if (b15) view->DrawSubsetExtInView(a, vb, t);
        else view->DrawSubsetExtInDraw(a, vb, t);
        return;
    }
    if (b15) view->DrawSubsetInView(t, a);
    else view->DrawSubsetInDraw(t, a);
}
#pragma code_seg()







