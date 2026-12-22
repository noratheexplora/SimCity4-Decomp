#include <vector>
struct GridPoint_006460F0 { int x, y; };
class NetworkToolView_006460F0 {
public:
    virtual void vfn_0x00_006460F0(); virtual void vfn_0x04_006460F0(); virtual void vfn_0x08_006460F0(); virtual void vfn_0x0C_006460F0();
    virtual void vfn_0x10_006460F0(); virtual void vfn_0x14_006460F0(); virtual void vfn_0x18_006460F0(); virtual void vfn_0x1C_006460F0();
    virtual void vfn_0x20_006460F0(); virtual void vfn_0x24_006460F0(); virtual void vfn_0x28_006460F0(); virtual void vfn_0x2C_006460F0();
    virtual void vfn_0x30_006460F0(); virtual void vfn_0x34_006460F0(); virtual void vfn_0x38_006460F0(); virtual void vfn_0x3C_006460F0();
    virtual void vfn_0x40_006460F0(); virtual void vfn_0x44_006460F0(); virtual void vfn_0x48_006460F0(); virtual void vfn_0x4C_006460F0();
    virtual void vfn_0x50_006460F0(); virtual void vfn_0x54_006460F0();
    virtual void SetPoints(std::vector<GridPoint_006460F0> *points);   // +0x58
    virtual void vfn_0x5C_006460F0(); virtual void vfn_0x60_006460F0();
    virtual int GetCount();             // +0x64
    virtual int GetFixedCount();        // +0x68
    virtual int GetLimit();             // +0x6c
    virtual bool CanRemove(int index);  // +0x70
    virtual void Clamp(GridPoint_006460F0 *point);   // +0x74
};
struct ZoomSource_006460F0 { void GetZoomAndRotation(int *zoom, int *rotation); };
extern ZoomSource_006460F0 *g_zoomSource_006460F0;
bool __cdecl PointsAreInLine_006460F0(const GridPoint_006460F0 *a, const GridPoint_006460F0 *b, const GridPoint_006460F0 *c);   // 00645130
unsigned int __cdecl GetTickTime_006460F0();   // 00932A45
// The two stored points are copied before the test, x and y loads first, as for by-value parameters.
inline bool IsMiddlePointRedundant_006460F0(GridPoint_006460F0 first, GridPoint_006460F0 middle, const GridPoint_006460F0 &last)
{
    return PointsAreInLine_006460F0(&first, &middle, &last);
}
struct NetworkToolUI_006460F0 {   // TODO(layout): only the members used here are known
    void AddPoint(const GridPoint_006460F0 &point);
    char pad_0x00[0x14];
    NetworkToolView_006460F0 *view;
    char pad_0x18[8];
    unsigned int lastTime;
    char pad_0x24[0x20];
    std::vector<GridPoint_006460F0> points;
    char pad_0x50[0xac - 0x50];
    unsigned int *minimumCountPerZoom;
};
#pragma code_seg(".text$006460F0")
void NetworkToolUI_006460F0::AddPoint(const GridPoint_006460F0 &point)
{
    int n = points.size();
    if (points[n - 1].x == points[n - 2].x && points[n - 1].y == points[n - 2].y)
        return;
    int count = view->GetCount();
    int zoom, rotation;
    g_zoomSource_006460F0->GetZoomAndRotation(&zoom, &rotation);
    if ((unsigned int)count < minimumCountPerZoom[zoom])
        return;
    int fixedCount = view->GetFixedCount();
    if (fixedCount >= 1 && fixedCount <= 3)
        return;
    int freeCount = count - fixedCount;
    if (freeCount >= 1 && freeCount <= 3)
        return;
    if (!view->CanRemove(count - 1))
        return;
    GridPoint_006460F0 added = point;
    if (count < view->GetLimit())
        view->Clamp(&added);
    points.pop_back();
    n--;
    if (n > 1)
    {
        if (IsMiddlePointRedundant_006460F0(points[n - 2], points[n - 1], added))
            points.pop_back();
    }
    points.push_back(added);
    points.push_back(added);
    lastTime = GetTickTime_006460F0();
    view->SetPoints(&points);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
