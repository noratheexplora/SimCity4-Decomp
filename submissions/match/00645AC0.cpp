#include <vector>
#include <algorithm>
struct NtPoint {
    unsigned x, z;
    NtPoint() {}
    NtPoint(unsigned x_, unsigned z_) : x(x_), z(z_) {}
    bool operator==(const NtPoint &o) const { return x == o.x && z == o.z; }
};
// Smallest cell rectangle holding two cells, all four sides inclusive.
struct NtRect {
    unsigned left, top, right, bottom;
    NtRect(const NtPoint &a, const NtPoint &b) : left(a.x), top(a.z), right(a.x), bottom(a.z)
    {
        if (b.x < left) left = b.x;
        if (b.x > right) right = b.x;
        if (b.z < top) top = b.z;
        if (b.z > bottom) bottom = b.z;
    }
    bool Contains(unsigned x, unsigned z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};
struct INetTool {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11();
    virtual void DrawNetworkLine(NtPoint &from, NtPoint &to, bool preview, int type);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void GetDraggedCells(std::vector<NtPoint> &cells);
};
struct cSC4NetworkToolUI {
    char pad00[0x14];
    INetTool *tool;
    char pad18[0x2b - 0x18];
    bool preview;
    char pad2c[0x80 - 0x2c];
    int networkType;
    bool LiesOnSegment(NtPoint &cell, NtPoint &from, NtPoint &to);
};
#pragma code_seg(".text$00645AC0")
bool cSC4NetworkToolUI::LiesOnSegment(NtPoint &cell, NtPoint &from, NtPoint &to)
{
    NtRect bounds(from, to);
    if (bounds.Contains(cell.x, cell.z))
    {
        NtPoint start(from.x, from.z);
        NtPoint end(to.x, to.z);
        tool->DrawNetworkLine(start, end, preview, networkType);
        std::vector<NtPoint> cells;
        tool->GetDraggedCells(cells);
        if (cells.end() != std::find(cells.begin(), cells.end(), cell))
            return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
