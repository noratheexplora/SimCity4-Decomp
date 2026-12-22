struct cRZRect
{
    int left, top, right, bottom;
    cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
    bool Intersect(const cRZRect &a, const cRZRect &b);   // 0048ED90
    void Set(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
};
struct RandomIterator_0075F3D0
{
    char state;
    bool isStepped;             // visit the cells by a fixed step, not from the shuffled list
    bool dirty;
    cRZRect area;                  // +0x4
    void Restart_0075F3D0(bool shuffle);    // 0049D1C0
    __forceinline void SetStepped(bool on)
    {
        if (isStepped != on)
        {
            isStepped = on;
            dirty = true;
        }
    }
    __forceinline void SetArea(int left, int top, int right, int bottom)
    {
        area = cRZRect(left, top, right, bottom);
        if (area.right < area.left)
            area.right = area.left;
        if (area.bottom < area.top)
            area.bottom = area.top;
        dirty = true;
        Restart_0075F3D0(true);
    }
};
class cSTEVolcanoLava_0075F3D0
{
public:
    void CreateBurnAroundRegion(int x, int z);
    char pad_0x0[0x20];
    int width;                 // +0x20
    int height;                // +0x24
    char pad_0x28[0x118];
    RandomIterator_0075F3D0 burnCells;  // +0x140
    char pad_0x154[0x1c];
    int burnRadius;            // +0x170
};
#pragma code_seg(".text$0075F3D0")
void cSTEVolcanoLava_0075F3D0::CreateBurnAroundRegion(int x, int z)
{
    cRZRect bounds(0, 0, width - 1, height - 1);
    cRZRect burn_0075F3D0(x - burnRadius, z - burnRadius, x + burnRadius, z + burnRadius);
    burn_0075F3D0.Intersect(burn_0075F3D0, bounds);
    burnCells.SetStepped(false);
    burnCells.SetArea(burn_0075F3D0.left, burn_0075F3D0.top, burn_0075F3D0.right, burn_0075F3D0.bottom);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
