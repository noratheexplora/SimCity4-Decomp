struct cSC4Rect {
    int left, top, right, bottom;
    cSC4Rect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
class cSC4LotDeveloper {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual float GetTerrainAltitudeByVertex(int x, int z, bool flag);              // +0x3c
    char pad_0x04[0xcc];
    float flatTolerance;                                                 // +0xd0
    bool IsAreaFlat(const cSC4Rect &area, bool flag);
};
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
#pragma code_seg(".text$006C5C30")
bool cSC4LotDeveloper::IsAreaFlat(const cSC4Rect &area, bool flag)
{
    cSC4Rect vertices(area.left, area.top, area.right + 1, area.bottom + 1);
    float height = GetTerrainAltitudeByVertex(area.left, area.top, true);
    for (int x = vertices.left; x <= vertices.right; x++) {
        for (int z = vertices.top; z <= vertices.bottom; z++) {
            if ((float)fabs(GetTerrainAltitudeByVertex(x, z, flag) - height) > flatTolerance)
                return false;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
