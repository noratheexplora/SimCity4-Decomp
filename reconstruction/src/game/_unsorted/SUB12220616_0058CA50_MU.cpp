#include <vector>
#include <string>
#include <hash_map>
// codegen-only: the game's string range constructor copies byte by byte (loop at 0x58CF50);
// with the repository header's memmove dispatch the same copy is a call (tested, no match).
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }

struct cSC4EffectsCollection_0058CA50;

struct ParticleRef_0058CA50 { void* p; };                  // 4 bytes
struct DynamicRef_0058CA50 { void* p; };                   // 4 bytes
struct DecalDesc_0058CA50 { char data[100]; };
struct ShakeDesc_0058CA50 { char data[40]; };
struct LightDesc_0058CA50 { char data[28]; };
struct SlotRef_0058CA50 { void* p; };                      // 4 bytes

struct ComponentSet_0058CA50 {                             // 0x20
    char pad_0x0[0x14];
    std::vector<SlotRef_0058CA50> refs;                    // 0x14
};

struct Component_0058CA50 {                                // 0x6c
    char pad_0x0[0xc];
    int type;                                     // 0x0c
    char pad_0x10[0x58];
    int index;                                    // 0x68
};

struct Event_0058CA50 {                                    // 0x18
    unsigned int flags;
    char pad_0x4[0x10];
    int index;                                    // 0x14
};

struct EffectDesc_0058CA50 {                               // 0x38
    int pad_0x0;
    int nameID;                                   // 0x04
    std::vector<Component_0058CA50> components;            // 0x08
    std::vector<Event_0058CA50> events;                    // 0x14
    char pad_0x20[0x18];
};

struct Trigger_0058CA50 { char data[4]; };
struct Binding_0058CA50 { char data[4]; };

typedef std::hash_multimap<std::string, int> NameMap_0058CA50;

struct cSC4EffectsCollection_0058CA50 {
    int pad_0x0;
    NameMap_0058CA50 names;                                // 0x04
    std::vector<EffectDesc_0058CA50> effects;              // 0x18
    char pad_0x24[0x14];
    std::vector<ParticleRef_0058CA50> particles;           // 0x38
    char pad_0x44[0x14];
    std::vector<DynamicRef_0058CA50> dynParticles;         // 0x58
    char pad_0x64[0x14];
    std::vector<DecalDesc_0058CA50> decals;                // 0x78
    char pad_0x84[0x14];
    std::vector<ShakeDesc_0058CA50> shakes;                // 0x98
    char pad_0xa4[0x14];
    std::vector<LightDesc_0058CA50> lights;                // 0xb8
    std::vector<ComponentSet_0058CA50> componentSets;      // 0xc4
    char pad_0xd0[0x20];
    std::vector<Binding_0058CA50> bindings;                // 0xf0
    std::vector<Trigger_0058CA50> triggers;                // 0xfc

    void AddWithRenumbering(cSC4EffectsCollection_0058CA50* other);
};

#pragma code_seg(".text$0058CA50")
void cSC4EffectsCollection_0058CA50::AddWithRenumbering(cSC4EffectsCollection_0058CA50* other)
{
    int particleBase = other->particles.size();
    other->particles.insert(other->particles.end(), particles.begin(), particles.end());
    other->dynParticles.insert(other->dynParticles.end(), dynParticles.begin(), dynParticles.end());
    int decalBase = other->decals.size();
    other->decals.insert(other->decals.end(), decals.begin(), decals.end());
    int shakeBase = other->shakes.size();
    other->shakes.insert(other->shakes.end(), shakes.begin(), shakes.end());
    int lightBase = other->lights.size();
    other->lights.insert(other->lights.end(), lights.begin(), lights.end());

    std::vector<unsigned int> setBases_0058CA50(componentSets.size());
    for (unsigned int i = 0; i < componentSets.size(); i++) {
        setBases_0058CA50[i] = other->componentSets[i].refs.size();
        other->componentSets[i].refs.insert(other->componentSets[i].refs.end(),
            componentSets[i].refs.begin(), componentSets[i].refs.end());
    }

    int effectBase = other->effects.size();
    for (unsigned int k = 0; k < effects.size(); k++) {
        EffectDesc_0058CA50& effect = effects[k];
        for (std::vector<Component_0058CA50>::iterator c = effect.components.begin(); c != effect.components.end(); ++c) {
            int type = c->type;
            if (type == 0)
                c->index += particleBase;
            else if (type == 1)
                c->index += decalBase;
            else if (type == 2)
                c->index += effectBase;
            else if (type >= 3 && type <= 15)
                c->index += setBases_0058CA50[type - 3];
        }
        for (std::vector<Event_0058CA50>::iterator e = effect.events.begin(); e != effect.events.end(); ++e) {
            unsigned int flags = e->flags;
            if (flags & 1)
                e->index += shakeBase;
            else if (((unsigned char)(flags >> 2) & 1) || ((unsigned char)(flags >> 3) & 1))
                e->index += lightBase;
        }
    }
    other->effects.insert(other->effects.end(), effects.begin(), effects.end());

    for (NameMap_0058CA50::const_iterator it = names.begin(); it != names.end(); ++it) {
        int nameID = effects[it->second].nameID;
        std::pair<NameMap_0058CA50::iterator, NameMap_0058CA50::iterator> range = other->names.equal_range(it->first.c_str());
        for (NameMap_0058CA50::iterator j = range.first; j != range.second; ++j) {
            if (other->effects[j->second].nameID == nameID) {
                other->names.erase(j);
                break;
            }
        }
        other->names.insert(NameMap_0058CA50::value_type(it->first, it->second + effectBase));
    }

    other->triggers.insert(other->triggers.end(), triggers.begin(), triggers.end());
    other->bindings.insert(other->bindings.end(), bindings.begin(), bindings.end());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
