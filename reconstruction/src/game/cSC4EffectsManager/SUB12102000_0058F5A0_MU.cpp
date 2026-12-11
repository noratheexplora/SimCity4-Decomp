// @place 0058F5A0 ?FindEffectDesc@cSC4EffectsManager_0058F5A0@@QAEHABV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@Z
#include <string>
#include <vector>
#include <hash_map>
struct EffectDesc_0058F5A0 { int a; int priority; char rest[0x30]; };
typedef std::hash_multimap<std::string, int> NameMap_0058F5A0;
struct cSC4EffectsManager_0058F5A0 {
    char pad[0x98];
    NameMap_0058F5A0 names;
    std::vector<EffectDesc_0058F5A0> descs;
    char pad2[0xb90 - 0xb8];
    unsigned int maxPriority;
    int FindEffectDesc(const std::string& name);
};

int cSC4EffectsManager_0058F5A0::FindEffectDesc(const std::string& name)
{
    std::pair<NameMap_0058F5A0::iterator, NameMap_0058F5A0::iterator> r = names.equal_range(name);
    int result = -1;
    int best = 0;
    for (NameMap_0058F5A0::iterator it = r.first; it != r.second; ++it) {
        int idx = it->second;
        int p = descs[idx].priority;
        if (p <= maxPriority && p > best) {
            result = idx;
            best = p;
        }
    }
    return result;
}
// submitted: noratheexplora
