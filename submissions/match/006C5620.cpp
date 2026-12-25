// SC4 terrain query over a rectangle of cells: the vertices of the cells x0..x1
// are x0..x1 + 1.
struct cCellRect_006C5620 {
    int left, top, right, bottom;
    cCellRect_006C5620(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
class cSC4LotDeveloper_006C5620 {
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
    float GetLowestOrHighestAreaAltitude(const cCellRect_006C5620& cells, bool lowest, bool includeWater);
};
#pragma code_seg(".text$006C5620")
float cSC4LotDeveloper_006C5620::GetLowestOrHighestAreaAltitude(const cCellRect_006C5620& cells, bool lowest, bool includeWater)
{
    cCellRect_006C5620 vertices(cells.left, cells.top, cells.right + 1, cells.bottom + 1);
    float best = 3.4028235e38f;
    if (!lowest)
        best = -3.4028235e38f;
    for (int x = vertices.left; x <= vertices.right; x++) {
        for (int z = vertices.top; z <= vertices.bottom; z++) {
            float height = GetTerrainAltitudeByVertex(x, z, includeWater);
            if (lowest) {
                if (best > height)
                    best = height;
            } else if (best < height) {
                best = height;
            }
        }
    }
    return best;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
