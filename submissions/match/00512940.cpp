#include <hash_map>
#include <vector>

struct tCurvePoint {
    float x, y;
    tCurvePoint(float px, float py) : x(px), y(py) {}
    // Memberwise copy: the original stores 1.0f as an immediate both in the temporary and in
    // the vector element; the implicit (block) copy reads the temporary back.
    tCurvePoint(const tCurvePoint &other) : x(other.x), y(other.y) {}
};

class cISCProperty;

class cSC4ResponseCurve
{
public:
    cSC4ResponseCurve();
    cSC4ResponseCurve(const cSC4ResponseCurve &other);
    unsigned int SetResponseCurveData(const std::vector<tCurvePoint> &points);
    bool SetResponseCurveData(cISCProperty *property);
private:
    std::vector<tCurvePoint> mPoints;
    int mType;
};

// One record per automaton group: four rates and the response curve that scales them.
struct tSpawnRecord {
    float rates[4];
    cSC4ResponseCurve curve;
    tSpawnRecord() {
        rates[0] = 0.2f;
        rates[1] = 0.5f;
        rates[2] = 0.2f;
        rates[3] = 0.5f;
    }
};

#define V1(n) virtual void vfn_##n();
#define V8(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7)

class cIGZVariant
{
public:
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i) V8(j) V8(k) V8(l) V8(m)   // 104 slots
    V1(n0) V1(n1) V1(n2) V1(n3) V1(n4) V1(n5) V1(n6)
    virtual const float *RefFloat32();                                    // +0x1bc
};

class cISCProperty
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual cIGZVariant *GetPropertyValue();                              // +0x14
};

class cISCPropertyHolder
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual cISCProperty *GetProperty(unsigned long id);                  // +0x24
};

typedef std::hash_map<unsigned long, tSpawnRecord> tSpawnMap;
extern tSpawnMap gSpawnRecords;   // 0x00B21D60

#pragma code_seg(".text$00512940")
void __cdecl LoadSpawnRecord(cISCPropertyHolder *holder, unsigned long propertyID, unsigned long key)
{
    tSpawnMap::iterator it;
    it = gSpawnRecords.find(key);
    if (it == gSpawnRecords.end())
    {
        tSpawnRecord record;
        std::vector<tCurvePoint> points;
        points.push_back(tCurvePoint(0.0f, 0.0f));
        points.push_back(tCurvePoint(1.0f, 1.0f));
        record.curve.SetResponseCurveData(points);

        // Assigned, not constructed in place: the returned pair is read into registers before
        // the value_type temporary is destroyed (0x00512AAD).
        std::pair<tSpawnMap::iterator, bool> result;
        result = gSpawnRecords.insert(tSpawnMap::value_type(key, record));
        if (result.second)
            it = result.first;
    }
    if (it != gSpawnRecords.end())
    {
        cISCProperty *property = holder->GetProperty(propertyID);
        if (property)
        {
            const float *values = property->GetPropertyValue()->RefFloat32();
            it->second.rates[0] = values[0];
            it->second.rates[1] = values[1];
            it->second.rates[2] = values[2];
            it->second.rates[3] = values[3];
        }
        property = holder->GetProperty(propertyID + 0x100);
        if (property)
            it->second.curve.SetResponseCurveData(property);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
