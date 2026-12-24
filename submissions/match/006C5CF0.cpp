// SC4 terrain query over a rectangle of cells: the vertices of the cells x0..x1
// are x0..x1 + 1.
struct cCellRect_006C5CF0 {
    int left, top, right, bottom;
    cCellRect_006C5CF0(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
class cSC4LotDeveloper_006C5CF0 {
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual float GetTerrainAltitudeByVertex(int x, int z, bool includeWater);   // +0x3c
    float GetAreaAltitudeRange(const cCellRect_006C5CF0& cells, bool includeWater);
};
#pragma code_seg(".text$006C5CF0")
float cSC4LotDeveloper_006C5CF0::GetAreaAltitudeRange(const cCellRect_006C5CF0& cells, bool includeWater)
{
    cCellRect_006C5CF0 vertices(cells.left, cells.top, cells.right + 1, cells.bottom + 1);
    float lowest = 3.4028235e38f;
    float highest = -3.4028235e38f;
    for (int x = vertices.left; x <= vertices.right; x++) {
        for (int z = vertices.top; z <= vertices.bottom; z++) {
            float height = GetTerrainAltitudeByVertex(x, z, includeWater);
            if (lowest > height)
                lowest = height;
            if (highest < height)
                highest = height;
        }
    }
    return highest - lowest;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
