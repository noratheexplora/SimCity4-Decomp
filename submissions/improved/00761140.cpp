// 00761140: walks the shore's spline and builds the triangle strips of its ripples. Names of the globals' meaning and of the helpers are inferred.
#include <vector>
#include <list>
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, acos)

class cIGZFrameWork {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned long serviceId, unsigned long interfaceId, void** out);
};
cIGZFrameWork* FUN_008793ec();
struct cGZPersistResourceKey { unsigned long type, group, instance; };
class cIGZTextureLoader {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool Load(cGZPersistResourceKey* key, void** out);
};
struct cTextureLoaderPtr {
    cIGZTextureLoader* p;
    cTextureLoaderPtr() { p = 0; cIGZFrameWork* framework = FUN_008793ec(); if (framework) framework->GetSystemService(0x1ac0e11a, 0xfac0e219, (void**)&p); }
    ~cTextureLoaderPtr();
};

struct tRippleVertex { float x, y, z; unsigned long color; float u, v; };
typedef std::vector<tRippleVertex> tRippleVertexVector;
struct tRipple {
    tRippleVertexVector vertices;   // +0x00
    char pad_0x0c[0x1c];
    tRippleVertexVector texCoords;  // +0x28
    char pad_0x34[0x18];
    tRipple(const tRipple&);
    tRipple() {}
};
struct cS3DVector2 { float x, y; };
struct tShore {
    std::vector<cS3DVector2> points;    // +0x00
    std::list<tRipple> ripples;         // +0x0c
};
struct tBounds {
    float minX, minZ, maxX, maxZ;
    bool Contains(float x, float z) const { return x >= minX && x <= maxX && z >= minZ && z <= maxZ; }
};

extern std::vector<float> DAT_00b4d548; // minimum squared distance between strip vertices, per lighting index
extern std::vector<float> DAT_00b4d59c; // maximum turn angle, per lighting index
extern std::vector<float> DAT_00b4d554; // texture u step, per lighting index
extern float DAT_00b4d508[5];           // curve parameter step, per lighting index
extern float DAT_00b0d7c8;              // 1.0f

inline float DistanceSquared(const cS3DVector2& from, const tRippleVertex& to)
{
    float dx = from.x - to.x;
    float dz = from.y - to.z;
    return dx * dx + dz * dz;
}
inline float Dot(const cS3DVector2& a, const cS3DVector2& b) { return a.x * b.x + a.y * b.y; }
inline int Floor(float value)
{
    float shifted = value - 0.5f + 12582912.0f;
    int whole = *(int*)&shifted - 0x4b400000;
    int next = whole + 1;
    if ((float)next == value)
        whole = next;
    return whole;
}

class cSTEWaterRipple {
public:
    char pad_0x00[0x40];
    int lightingIndex;              // +0x40
    char pad_0x44[4];
    tRippleVertex outer;            // +0x48
    tRippleVertex inner;            // +0x60
    char pad_0x78[0xa4 - 0x78];
    tBounds bounds;                 // +0xa4
    void* texture;                  // +0xb4

    void ComputeSplinePoints(tShore& shore, int index, float t);
    void StartNewRipple(tShore& shore, tRippleVertexVector** ripple);
    void PrepareRippleForDisplay(tRipple& ripple);
    void CreateRipplesForShore(tShore& shore);
};

// Visible body of the integrated 00760EE0 (not byte-verified here).
#pragma code_seg(".text$00760EE0")
void cSTEWaterRipple::StartNewRipple(tShore& shore, tRippleVertexVector** ripple)
{
    if (!texture) {
        cGZPersistResourceKey key;
        key.type = 0x7ab50e44;
        key.group = 0x891b0e1a;
        key.instance = 0xe9a44a88;
        cTextureLoaderPtr loader;
        if (!loader.p->Load(&key, &texture)) {
            texture = 0;
            *ripple = 0;
        }
    }
    if (*ripple && (*ripple)->size() < 8) {
        (*ripple)->clear();
        return;
    }
    shore.ripples.push_back(tRipple());
    *ripple = &shore.ripples.back().vertices;
}
#pragma code_seg()

#pragma code_seg(".text$00761140")
void cSTEWaterRipple::CreateRipplesForShore(tShore& shore)
{
    int n = 0;
    float t = 0.0f;
    int limit = (int)shore.points.size() - 3;
    cS3DVector2 lastOuter, lastInner, prevOuterDir, prevInnerDir;
    prevInnerDir.x = 0.0f;
    prevInnerDir.y = 0.0f;
    prevOuterDir.x = 0.0f;
    prevOuterDir.y = 0.0f;
    tRippleVertexVector* ripple = 0;
    bool startStrip = true;
    bool outerPending = true;
    int count = 0;

    while (n < limit) {
        ComputeSplinePoints(shore, n, t);
        if (bounds.Contains(inner.x, inner.z) && bounds.Contains(outer.x, outer.z)) {
            if (startStrip) {
                StartNewRipple(shore, &ripple);
                inner.u = 0.0f;
                outer.u = 0.0f;
                ripple->push_back(outer);
                ripple->push_back(inner);
                lastOuter.x = outer.x;
                lastOuter.y = outer.z;
                lastInner.x = inner.x;
                lastInner.y = inner.z;
                startStrip = false;
                outerPending = true;
                count = 0;
                goto step;
            }
            if (outerPending) {
                if (!(DistanceSquared(lastOuter, outer) >= DAT_00b4d548[lightingIndex]))
                    goto step;
                float ox = outer.x - lastOuter.x;
                float oz = outer.z - lastOuter.y;
                float inv = DAT_00b0d7c8 / (float)sqrt(ox * ox + oz * oz);
                cS3DVector2 outerDir;
                outerDir.x = ox * inv;
                outerDir.y = oz * inv;
                if (count > 0 && (float)acos(Dot(prevOuterDir, outerDir)) > DAT_00b4d59c[lightingIndex]) {
                    startStrip = true;
                    goto step;
                }
                ripple->push_back(outer);
                lastOuter.x = outer.x;
                lastOuter.y = outer.z;
                outerPending = false;
                prevOuterDir = outerDir;
            }
            {
                if (!(DistanceSquared(lastInner, inner) >= DAT_00b4d548[lightingIndex]))
                    goto step;
                float ix = inner.x - lastInner.x;
                float iz = inner.z - lastInner.y;
                float inv = DAT_00b0d7c8 / (float)sqrt(ix * ix + iz * iz);
                cS3DVector2 innerDir;
                innerDir.x = ix * inv;
                innerDir.y = iz * inv;
                if (count > 0 && (float)acos(Dot(prevInnerDir, innerDir)) > DAT_00b4d59c[lightingIndex]) {
                    startStrip = true;
                    goto step;
                }
                ripple->push_back(inner);
                lastInner.x = inner.x;
                lastInner.y = inner.z;
                outer.u += DAT_00b4d554[lightingIndex];
                inner.u += DAT_00b4d554[lightingIndex];
                outerPending = true;
                prevInnerDir = innerDir;
                count++;
                if (count > 1000)
                    startStrip = true;
            }
        } else {
            StartNewRipple(shore, &ripple);
            startStrip = true;
        }
step:
        t += DAT_00b4d508[lightingIndex];
        if (t >= 1.0f) {
            int whole = Floor(t);
            n += whole;
            t -= (float)whole;
        }
    }

    if (!shore.ripples.empty() && shore.ripples.back().vertices.size() < 8)
        shore.ripples.pop_back();
    for (std::list<tRipple>::iterator it = shore.ripples.begin(), end = shore.ripples.end(); it != end; ++it)
        PrepareRippleForDisplay(*it);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00761140
