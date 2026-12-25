#include <hash_set>
#include <vector>
struct cISC4NetworkOccupant {
    virtual bool QueryInterface(unsigned int riid, void** ppvObj); virtual unsigned int AddRef(); virtual unsigned int Release(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual int GetPieceId();   // 0x5c
};
struct cISTETerrain {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual float GetVertexHeight(unsigned long vertex);   // 0x30
};
struct VertexHeightMap { bool GetHeight(unsigned long vertex, float* height); };
struct HeightRange { float low, high; };   // same struct as in the integrated solver methods 0x0065EFA0, 0x0065F180 and 0x0065FA10
struct cSC4VertexHtConstraintSatisfier {
    void Shutdown();
    void Init(float lo, float hi);
    bool Solve();
    void AddVertexToSolve(unsigned long vertex, float value);
    void InsertFixedVertex(unsigned long vertex, float value);
    void InsertRangeConstraint(unsigned long vertex, float lo, float hi);
    void InsertPreferredValueConstraint(unsigned long vertex, float value);
};
struct NetworkTypeInfo {
    char pad_0x00[0x5c];
    float maxRise;      // 0x5c
    float maxDrop;      // 0x60
    char pad_0x64[0x8c - 0x64];
    float supportClearance; // 0x8c
    char pad_0x90[0x114 - 0x90];
};
extern NetworkTypeInfo gNetworkTypeInfo[13];
template <class T> class cRZAutoRefCount {
public:
    ~cRZAutoRefCount() { if (object) object->Release(); }
    T* operator->() const { return object; }
    operator T*() const { return object; }
private:
    T* object;
};
struct cSC4NetworkCellInfo {
    int x, z;
    unsigned flags;
    cRZAutoRefCount<cISC4NetworkOccupant> occupant;     // 0x0c
    char pad_0x10[0x51 - 0x10];
    char isExisting;                    // 0x51
    char pad_0x52;
    char isFixed;                       // 0x53
    char pad_0x54[2];
    char isSuspended;                   // 0x56
    char pad_0x57;
    float heights[4];                   // 0x58
    char pad_0x68[0xa8 - 0x68];
    unsigned long vertexIds[4];         // 0xa8
    int occupantIndex;                  // 0xb8
};
struct SolvedOccupant { int pieceId; char rotFlip; unsigned long key; };
typedef std::hash_set<unsigned long> VertexSet;
class cSC4NetworkTool {
public:
    char pad_0x00[0x44];
    cISTETerrain* terrain;                  // 0x44
    char pad_0x48[0x98 - 0x48];
    std::vector<SolvedOccupant> solved;     // 0x98
    std::hash_set<int> cellsToBeSolved;     // 0xa4
    VertexSet fixedVertices;                // 0xb8
    char pad_0xcc[0x124 - 0xcc];
    VertexHeightMap vertexHeights;          // 0x124
    char pad_0x125[0x188 - 0x125];
    cSC4VertexHtConstraintSatisfier solver;               // 0x188
    char pad_0x189[0x1b0 - 0x189];
    VertexSet solvedVertices;               // 0x1b0

    cSC4NetworkCellInfo* GetCellInfo(unsigned long key);
    void* GetSupportStructureInfo(int pieceId);
    void InsertIntersectionConstraints(cSC4VertexHtConstraintSatisfier* s);
    bool CanTilesBeSupportedOnTerrain(int networkType);
};
#pragma code_seg(".text$00644B20")
bool cSC4NetworkTool::CanTilesBeSupportedOnTerrain(int networkType)
{
    NetworkTypeInfo& info = gNetworkTypeInfo[networkType];
    solver.Shutdown();
    solver.Init(-3.4028235e38f, 3.4028235e38f);
    for (std::hash_set<int>::iterator it = cellsToBeSolved.begin(); it != cellsToBeSolved.end(); ++it)
    {
        cSC4NetworkCellInfo* cell = GetCellInfo(*it);
        if (!cell || cell->isSuspended)
            continue;
        for (unsigned i = 0; i < 4; i++)
        {
            unsigned long v = cell->vertexIds[i];
            float h;
            if (!vertexHeights.GetHeight(v, &h))
                h = cell->heights[i];
            float t = terrain->GetVertexHeight(v);
            if (solvedVertices.find(v) == solvedVertices.end())
                solver.AddVertexToSolve(v, t);
            if (fixedVertices.find(v) != fixedVertices.end())
            {
                solver.InsertFixedVertex(v, t);
                continue;
            }
            if (cell->isFixed && cell->isExisting)
            {
                solver.InsertFixedVertex(v, t);
                continue;
            }
            HeightRange range;
            range.low = t - info.maxDrop;
            range.high = t + info.maxRise;
            if (range.high > h)
                range.high = h;
            void* support;
            if (cell->occupantIndex >= 0)
            {
                SolvedOccupant& so = solved[cell->occupantIndex];
                support = GetSupportStructureInfo(so.pieceId);
            }
            else if (cell->occupant)
                support = GetSupportStructureInfo(cell->occupant->GetPieceId());
            else
                support = 0;
            if (support)
            {
                float m = h - info.supportClearance;
                if (range.low < m)
                    range.low = m;
                if (range.low > range.high)
                    return false;
            }
            else if (!cell->isFixed)
            {
                if (h > range.high)
                    return false;
                range.high = h;
                range.low = h;
            }
            if (range.low == range.high)
                solver.InsertFixedVertex(v, range.high);
            else
            {
                solver.InsertRangeConstraint(v, range.low, range.high);
                if (cell->isFixed)
                    solver.InsertPreferredValueConstraint(v, t);
                else
                    solver.InsertPreferredValueConstraint(v, h);
            }
        }
    }
    InsertIntersectionConstraints(&solver);
    for (VertexSet::iterator f = fixedVertices.begin(); f != fixedVertices.end(); ++f)
    {
        unsigned long v = *f;
        if (solvedVertices.find(v) == solvedVertices.end())
        {
            float t = terrain->GetVertexHeight(v);
            solver.AddVertexToSolve(*f, t);
            solver.InsertFixedVertex(*f, t);
        }
    }
    return solver.Solve();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
