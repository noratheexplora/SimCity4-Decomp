struct Point { float x, y; Point(float px, float py) : x(px), y(py) {} };
// Bounds as the game keeps them in an object: low corner first.
struct Bounds { Point low, high; };
struct BoundedObject { char pad_0x00[0x10]; Bounds bounds; };
// Local copy with the high corner first, the same copy the neighbouring 0047B310 makes.
struct Extent
{
    Point high, low;
    Extent(float highX, float highY, float lowX, float lowY) : high(highX, highY), low(lowX, lowY) {}
};
#pragma code_seg(".text$0047B2A0")
bool __stdcall IsInsideBounds_0047B2A0(const BoundedObject *object, const Bounds *area)
{
    Extent extent(object->bounds.high.x, object->bounds.high.y, object->bounds.low.x, object->bounds.low.y);
    if (extent.high.x > area->high.x || area->low.x > extent.low.x || area->high.y < extent.high.y || area->low.y > extent.low.y)
        return false;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
