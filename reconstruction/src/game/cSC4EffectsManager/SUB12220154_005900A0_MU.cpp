//
#include <hash_map>
#include <map>
#include <vector>
#include <string>

class SC4ViewUtilities_005900A0
{
public:
    char pad_0x00[0xc];
    long zoom;   // +0x0c
};
extern SC4ViewUtilities_005900A0 *gViewUtilities_005900A0;   // 0x00B43DD8

class cIGZMessageTarget2_005900A0
{
public:
    virtual bool QueryInterface(unsigned iid, void **out);
};

class cIGZMessageServer2_005900A0
{
public:
    virtual void vfn_0x00_005900A0();
    virtual void vfn_0x04_005900A0();
    virtual void vfn_0x08_005900A0();
    virtual void vfn_0x0C_005900A0();
    virtual void vfn_0x10_005900A0();
    virtual bool AddNotification(cIGZMessageTarget2_005900A0 *target, unsigned messageId);   // +0x14
};
extern cIGZMessageServer2_005900A0 *gMessageServer_005900A0;   // 0x00B43CCC

// a sampled curve; Evaluate has the same shape as in 0x00593BE0 (integrated)
struct cCurve_005900A0
{
    std::vector<float> samples;
    int unknown_0x0c, unknown_0x10, unknown_0x14, unknown_0x18;

    __forceinline float Evaluate(float position) const
    {
        int last = samples.size() - 1;
        const float *values = &samples[0];
        float result;
        if (last == 0)
            result = *values;
        else
        {
            float x = position * (float)(unsigned)last;
            float biased = (x - 0.5f) + 12582912.0f;
            int index = *reinterpret_cast<int *>(&biased) - 0x4b400000;
            int next = index + 1;
            if (x == (float)next)
                index = next;
            float fraction = x - (float)(unsigned)index;
            if (fraction > 0.0f)
                result = (values[index + 1] - values[index]) * fraction + values[index];
            else
                result = values[index];
        }
        return result;
    }
};

struct cMessageKey_005900A0 { unsigned type, id; };
struct cMessageKeyHash_005900A0 { size_t operator()(const cMessageKey_005900A0 &key) const { return key.type ^ key.id; } };
struct cMessageKeyEqual_005900A0 { bool operator()(const cMessageKey_005900A0 &a, const cMessageKey_005900A0 &b) const { return a.type == b.type && a.id == b.id; } };
struct cNamedKey_005900A0 { std::string name; cMessageKey_005900A0 key; };
struct cTriggerEntry_005900A0 { unsigned messageId; char pad_0x04[0xc]; };

typedef std::hash_multimap<std::string, int> cEffectNameMap_005900A0;
typedef std::hash_map<cMessageKey_005900A0, int, cMessageKeyHash_005900A0, cMessageKeyEqual_005900A0> cMessageEffectMap_005900A0;
class cTriggerIndexMap_005900A0
{
public:
    unsigned &operator[](const unsigned &messageId);   // 0x004F8D30
    char pad_0x00[0x14];
};

class cSC4EffectsCollection_005900A0
{
public:
    virtual void vfn_0x00_005900A0();
    virtual void vfn_0x04_005900A0();
    virtual void vfn_0x08_005900A0();
    virtual void vfn_0x0C_005900A0();
    virtual void EndCollection();              // +0x10, 0x00407990

    cEffectNameMap_005900A0 effectNames;                // +0x04
    char pad_0x18[0xbc];
    cCurve_005900A0 defaultCurve;                       // +0xd4
    std::vector<cNamedKey_005900A0> messageEffects;     // +0xf0
    std::vector<cTriggerEntry_005900A0> triggers;       // +0xfc
    char pad_0x108[0x9ec];
};

class cIGZUnknown { public: virtual bool QueryInterface(unsigned iid, void **out); };
class cISC4EffectsManager_005900A0 : public cIGZUnknown {};
class cIGZSerializable_005900A0 : public cIGZUnknown {};
class cEffectMaps_005900A0
{
public:
    virtual bool QueryInterface(unsigned iid, void **out);
    char pad_0x04[0x84];
};

class cSC4EffectsManager_005900A0 : public cISC4EffectsManager_005900A0, public cIGZSerializable_005900A0, public cIGZMessageTarget2_005900A0, public cEffectMaps_005900A0, public cSC4EffectsCollection_005900A0
{
public:
    virtual void EndCollection();

    char pad_0xb88[0x12c];
    cCurve_005900A0 curve;                       // +0xcb4
    float curveValue;                   // +0xcd0
    char pad_0xcd4[0x2c];
    cMessageEffectMap_005900A0 messageMap;       // +0xd00
    cTriggerIndexMap_005900A0 triggerIndex;      // +0xd14
};
#pragma code_seg(".text$005900A0")
void cSC4EffectsManager_005900A0::EndCollection()
{
    cSC4EffectsCollection_005900A0::EndCollection();
    curve = defaultCurve;
    float position = (float)gViewUtilities_005900A0->zoom * 0.25f;
    curveValue = curve.Evaluate(position);

    for (unsigned i = 0; i < messageEffects.size(); i++)
    {
        const cNamedKey_005900A0 &entry = messageEffects[i];
        std::pair<cEffectNameMap_005900A0::iterator, cEffectNameMap_005900A0::iterator> range = effectNames.equal_range(messageEffects[i].name);
        for (cEffectNameMap_005900A0::iterator it = range.first; it != range.second; ++it)
            messageMap.insert(cMessageEffectMap_005900A0::value_type(entry.key, (*it).second));
    }
    for (unsigned i = 0; i < triggers.size(); i++)
        triggerIndex[triggers[i].messageId] = i;
    cIGZMessageServer2_005900A0 *server = gMessageServer_005900A0;
    if (server)
    {
        for (unsigned i = 0; i < triggers.size(); i++)
            server->AddNotification(this, triggers[i].messageId);
    }
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
