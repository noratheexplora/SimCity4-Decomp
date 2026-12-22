//@@block 004E5670
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec3_004E5670
{
    float x, y, z;
    Vec3_004E5670() {}
    Vec3_004E5670(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct cIGZUnknown
{
    virtual bool QueryInterface(unsigned long iid, void **object);
    virtual void AddRef();
    virtual void Release();
};
template <class T> struct cRZAutoRefCount
{
    T *pointer;
    cRZAutoRefCount() : pointer(0) {}
    ~cRZAutoRefCount() { if (pointer) pointer->Release(); }
    void **AsPPVoid()
    {
        if (pointer)
        {
            T *old = pointer;
            pointer = 0;
            old->Release();
        }
        return reinterpret_cast<void **>(&pointer);
    }
    T *operator->() const { return pointer; }
};
struct cISC4Occupant_004E5670 { V4 V4 virtual void GetPosition(Vec3_004E5670 *position); };   // +0x20
struct cAmbienceOccupantFilter_004E5670 : cIGZUnknown { V1 V1 virtual bool IsMatch(cISC4Occupant_004E5670 *occupant); };   // +0x14
struct cFilterList_004E5670 { cIGZUnknown **items; char pad_0x4[8]; int count; };
struct cGroupLayer_004E5670 { bool AddInstance(const Vec3_004E5670 &position, int flags); };   // 0x4F0E80
class cSC4AudioAmbienceLayer_004E5670
{
public:
    V16 V1 V1 V1
    virtual bool IsActive_004E5670();                 // +0x4c
    char pad_0x4[0x24];
    cGroupLayer_004E5670 *occupantGroup;              // +0x28
    cGroupLayer_004E5670 *cellGroup;                  // +0x2c
    char pad_0x30[0x124 - 0x30];
    int matchedOccupants;                    // +0x124
    int matchedCells;                        // +0x128
    char pad_0x12c[4];
    int rejectedOccupants;                   // +0x130
    int rejectedCells;                       // +0x134
    char pad_0x138[0x144 - 0x138];
    std::vector<bool> requiredHits;          // +0x144
    std::vector<bool> excludedHits;          // +0x158
    std::vector<bool> optionalHits;          // +0x16c
    char pad_0x180[0x214 - 0x180];
    cFilterList_004E5670 required;                    // +0x214
    char pad_0x224[0x230 - 0x224];
    cFilterList_004E5670 excluded;                    // +0x230
    char pad_0x240[0x24c - 0x240];
    cFilterList_004E5670 optional;                    // +0x24c
    bool HandleCell_004E5670(int x, int z);
    bool HandleOccupant(cISC4Occupant_004E5670 *occupant);
};
#pragma code_seg(".text$004E5670")
bool cSC4AudioAmbienceLayer_004E5670::HandleOccupant(cISC4Occupant_004E5670 *occupant)
{
    if (!IsActive_004E5670())
        return false;
    if (!occupant)
        return false;
    int matches = 0;
    cRZAutoRefCount<cAmbienceOccupantFilter_004E5670> filter;
    int i;
    for (i = 0; i < required.count; i++)
    {
        cIGZUnknown *item = required.items[i];
        if (item->QueryInterface(0xca400753, filter.AsPPVoid()))
        {
            matches++;
            if (!filter->IsMatch(occupant))
            {
                rejectedOccupants++;
                return false;
            }
            requiredHits[i] = true;
        }
    }
    for (i = 0; i < excluded.count; i++)
    {
        cIGZUnknown *item = excluded.items[i];
        if (item->QueryInterface(0xca400753, filter.AsPPVoid()))
        {
            matches++;
            if (filter->IsMatch(occupant))
            {
                rejectedOccupants++;
                return false;
            }
            excludedHits[i] = true;
        }
    }
    for (i = 0; i < optional.count; i++)
    {
        cIGZUnknown *item = optional.items[i];
        if (item->QueryInterface(0xca400753, filter.AsPPVoid()))
        {
            matches++;
            if (filter->IsMatch(occupant))
            {
                optionalHits[i] = true;
                break;
            }
        }
    }
    if (matches == 0)
        return false;
    if (optional.count == 0 || i != optional.count)
    {
        matchedOccupants++;
        Vec3_004E5670 position;
        occupant->GetPosition(&position);
        occupantGroup->AddInstance(Vec3_004E5670(position), 0);
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
