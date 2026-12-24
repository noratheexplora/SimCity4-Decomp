struct SC4Rect {
    int left, top, right, bottom;
    void Union(const SC4Rect* a, const SC4Rect* b);                       // 0x4665C0
};
extern int DAT_00b4c744;                                                  // terrain vertex counts
extern int DAT_00b4c748;
class cIGZMessageTarget {
public:
    virtual void vfn_0x00();
};
class cRZSystemService {
public:
    virtual void vfn_0x00_4();
    int refCount;
};
class cISTETerrainView {
public:
    virtual void vfn_0x00_c(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void SetWaterGlareStatus(bool enabled);                       // +0x30
};
class cSTETerrainView3D : public cIGZMessageTarget, public cRZSystemService, public cISTETerrainView {
public:
    char pad_0x10[0x38];
    bool updateRectEmpty;                                                 // +0x48
    bool waterGlare;                                                      // +0x49
    SC4Rect updateRect;                                                   // +0x4c

    // 0x756000 (integrated): no rectangle means the whole terrain
    void AddUpdateRect(const SC4Rect* area)
    {
        SC4Rect rect;
        if (!area) {
            rect.left = 0;
            rect.top = 0;
            rect.right = DAT_00b4c744;
            rect.bottom = DAT_00b4c748;
        } else
            rect = *area;
        if (updateRectEmpty) {
            updateRectEmpty = false;
            updateRect = rect;
        } else
            updateRect.Union(&updateRect, &rect);
    }
    virtual void SetWaterGlareStatus(bool enabled);
};
#pragma code_seg(".text$00756080")
void cSTETerrainView3D::SetWaterGlareStatus(bool enabled)
{
    if (enabled != waterGlare) {
        waterGlare = enabled;
        AddUpdateRect(0);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
