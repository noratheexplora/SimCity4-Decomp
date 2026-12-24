//@@block 007C4910
// cSC43DRender::UpdateVisibleTerrainMetrics: finds the centre and the radius of the terrain that the window shows, from five
// samples around the middle of the window or, when none of them hits land, from the border cell nearest to the middle.
#include <algorithm>
#include <math.h>
#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vfn_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern float DAT_00b4e1f8_007C4910;   // value of an unset vector
extern float DAT_00b0dc20;            // 1.0

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(DAT_00b4e1f8_007C4910), y(DAT_00b4e1f8_007C4910), z(DAT_00b4e1f8_007C4910) {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
    float &operator[](int i) { return (&x)[i]; }           // as in the integrated 0x005F1730 and 0x0061BDD0
    cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
};
inline cS3DVector3 operator*(const cS3DVector3 &v, float s) { return cS3DVector3(v.x * s, v.y * s, v.z * s); }

struct cS3DVector2 {
    float x, y;
    cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
};

struct cRect { int left, top, right, bottom; cRect() {} cRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {} };

// walks the border cells of an area, same class as in 0x0072E2B0 and 0x006D8A90
class cCellScanner {
public:
    cCellScanner() : state(0), visitAll(false), x(0), z(0), step(1) {}
    void SetRect(const cRect &r)
    {
        rect = r;
        if (rect.right < rect.left) rect.right = rect.left;
        if (rect.bottom < rect.top) rect.bottom = rect.top;
    }
    bool NextBorder(int *outX, int *outZ);

    char state;                     // 0 before the first cell, 1 running, 2 finished
    bool visitAll;
    int x;
    int z;
    int step;
    cRect rect;
};

// 0x0060CEE0 (not byte-verified here). Visible in the original: with a declaration only the frame is one slot smaller
// and most locals change places.
inline bool cCellScanner::NextBorder(int *outX, int *outZ)
{
    if (state == 2)
        return false;
    if (state == 0)
        state = 1;
    else if (!visitAll) {
        x += step;
        if (x > rect.right) {
            if (z >= rect.bottom) {
                state = 2;
                return false;
            }
            x = rect.left;
            ++z;
            if (z < rect.bottom)
                step = std::max(rect.right - rect.left, 1);
            else
                step = 1;
        }
    }
    *outX = x;
    *outZ = z;
    return true;
}

class SC4ViewUtilities {
public:
    void ProjectPointToViewportCoordinates(float *point) const;
    void ClipWorldPositionToCityPosition(float *point) const;

    char pad_0x0[0xc];
    int zoom;                       // 0x0c
    char pad_0x10[0x3dc - 0x10];
    cS3DVector3 terrainCentre;      // 0x3dc
    float terrainRadius;            // 0x3e8
    float minX;                     // 0x3ec
    float minZ;                     // 0x3f0
    float maxX;                     // 0x3f4
    float maxZ;                     // 0x3f8
};

class cISTETerrain {
public:
    V4 V1 V1 V1
    virtual int GetCellCountX();    // 0x1c
    virtual int GetCellCountZ();    // 0x20
    V4 V1
    virtual float GetAltitude(int x, int z);    // 0x38
    V4 V1 V1
    virtual float GetSeaLevel();    // 0x54
};

class cSC43DRender {
public:
    V16 V16 V16 V4 V4 V4
    virtual bool PickTerrain(int x, int y, cS3DVector3 *hit, bool flag, void *extra);   // 0xf0
    void UpdateVisibleTerrainMetrics();

    char pad_0x4[0x68 - 4];
    int viewportWidth_;             // 0x68
    int viewportHeight_;            // 0x6c
    char pad_0x70[0x10c - 0x70];
    float cityWidth_;               // 0x10c
    float cityDepth_;               // 0x110
    SC4ViewUtilities *viewUtilities_;   // 0x114
    char pad_0x118[0x19c - 0x118];
    cISTETerrain *terrain_;         // 0x19c
};

#pragma code_seg(".text$007C4910")
void cSC43DRender::UpdateVisibleTerrainMetrics()
{
    terrain_->GetSeaLevel();
    cS3DVector3 samples[5];
    int cx = viewportWidth_ / 2;
    int cy = viewportHeight_ / 2;
    cS3DVector3 corner;
    cS3DVector3 sum;
    int count = 0;

    PickTerrain(cx, cy, &samples[0], true, 0);
    if (samples[0][1] > 1.0f) {
        count++;
        sum += samples[0];
    }
    PickTerrain(cx + 100, cy, &samples[1], true, 0);
    if (samples[1][1] > 1.0f) {
        count++;
        sum += samples[1];
    }
    PickTerrain(cx, cy + 100, &samples[2], true, 0);
    if (samples[2][1] > 1.0f) {
        count++;
        sum += samples[2];
    }
    PickTerrain(cx - 100, cy, &samples[3], true, 0);
    if (samples[3][1] > 1.0f) {
        count++;
        sum += samples[3];
    }
    PickTerrain(cx, cy - 100, &samples[4], true, 0);
    if (samples[4][1] > 1.0f) {
        count++;
        sum += samples[4];
    }

    if (count != 0) {
        float inverse = DAT_00b0dc20 / count;
        viewUtilities_->terrainCentre = sum * inverse;
        PickTerrain(viewportWidth_, viewportHeight_, &corner, true, 0);
        SC4ViewUtilities *vu = viewUtilities_;
        float dz = fabsf(corner.z - vu->terrainCentre.z);
        float dx = fabsf(corner.x - vu->terrainCentre.x);
        vu->terrainRadius = std::max(dx, dz);
    } else {
        cS3DVector2 centre(viewportWidth_ / 2, viewportHeight_ / 2);
        bool found = false;
        float best = 3.4028235e+38f;
        cS3DVector3 bestPoint(0.0f, 0.0f, 0.0f);
        cCellScanner scanner;
        int cellsZ = terrain_->GetCellCountZ() / 4;
        int cellsX = terrain_->GetCellCountX() / 4;
        scanner.SetRect(cRect(0, 0, cellsX, cellsZ));
        int i, j;
        while (scanner.NextBorder(&i, &j)) {
            cS3DVector3 world((float)(i * 64), terrain_->GetAltitude(i * 4, j * 4), (float)(j * 64));
            cS3DVector3 projected(world);
            viewUtilities_->ProjectPointToViewportCoordinates(&projected.x);
            if (projected.x > 0.0f && (float)viewportWidth_ > projected.x &&
                projected.y > 0.0f && (float)viewportHeight_ > projected.y) {
                found = true;
                float dx = projected.x - centre.x;
                float dy = projected.y - centre.y;
                float distance = dy * dy + dx * dx;
                if (best > distance) {
                    best = distance;
                    bestPoint = world;
                }
            }
        }
        viewUtilities_->terrainCentre = bestPoint;
        if (found)
            viewUtilities_->terrainRadius = (float)((16 << viewUtilities_->zoom) / 2);
        else
            viewUtilities_->terrainRadius = 1.0f;
    }

    viewUtilities_->minX = viewUtilities_->terrainCentre.x - viewUtilities_->terrainRadius;
    viewUtilities_->maxX = viewUtilities_->terrainRadius + viewUtilities_->terrainCentre.x;
    viewUtilities_->minZ = viewUtilities_->terrainCentre.z - viewUtilities_->terrainRadius;
    viewUtilities_->maxZ = viewUtilities_->terrainRadius + viewUtilities_->terrainCentre.z;
    if (viewUtilities_->maxX <= viewUtilities_->minX)
        viewUtilities_->maxX = viewUtilities_->minX + 1.0f;
    if (viewUtilities_->maxZ <= viewUtilities_->minZ)
        viewUtilities_->maxZ = viewUtilities_->minZ + 1.0f;
    viewUtilities_->ClipWorldPositionToCityPosition(&viewUtilities_->terrainCentre.x);
    if (viewUtilities_->minX < 0.0f)
        viewUtilities_->minX = 0.0f;
    if (viewUtilities_->minZ < 0.0f)
        viewUtilities_->minZ = 0.0f;
    if (viewUtilities_->maxX >= cityWidth_)
        viewUtilities_->maxX = cityWidth_;
    if (viewUtilities_->maxZ >= cityDepth_)
        viewUtilities_->maxZ = cityDepth_;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
