#include <string>
#include <utility>
#include <vector>
struct tIDPair
{
    unsigned long first, second;
    tIDPair(unsigned long a, unsigned long b) : first(a), second(b) {}
};
struct tEffectBinding
{
    std::string name;
    tIDPair ids;
    tEffectBinding(const std::string &n, const tIDPair &i) : name(n), ids(i) {}
};
class cSC4EffectsCollection
{
public:
    void AddEffectBinding(const char *name, unsigned long first, unsigned long second);

private:
    char pad_0x00[0xf0];
    std::vector<tEffectBinding> effectBindings; // +0xf0, push_back 0x0058AD50
};
#pragma code_seg(".text$0058B580")
// Slot 20 of vtable 00A9F040. The two ids are one member of the element: 0058A4C0 copies them as one, and 005900A0 uses them
// as the key of a map.
void cSC4EffectsCollection::AddEffectBinding(const char *name, unsigned long first, unsigned long second)
{
    effectBindings.push_back(tEffectBinding(std::string(name), tIDPair(first, second)));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
