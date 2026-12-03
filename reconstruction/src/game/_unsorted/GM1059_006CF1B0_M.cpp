//@@block 006CF1B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Cec6CF { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
extern Cec6CF* g_b43cec;
struct ND6CF { char pad[0x28]; int x; int y; bool Clamp(int* ox, int* oy); };
#pragma code_seg(".text$006CF1B0")
bool ND6CF::Clamp(int* ox, int* oy)
{
    Cec6CF* c = g_b43cec;
    int maxX = c->W() - 1;
    int maxY = c->H() - 1;
    bool bx, by;
    if (x < 0 || x > maxX) bx = true; else bx = false;
    if (y < 0 || y > maxY) by = true; else by = false;
    if (bx) {
        if (by) return false;
    } else if (!by) {
        return false;
    }
    *ox = x;
    *oy = y;
    if (bx) {
        *ox = (x < 0) ? 0 : maxX;
        return true;
    }
    *oy = (y < 0) ? 0 : maxY;
    return true;
}
#pragma code_seg()




