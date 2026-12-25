#include <vector>
#include <string>
#include "cRZString.h"

class cIGZExceptionBase
{
public:
    cIGZExceptionBase(const cIGZExceptionBase &other); // 0x596740
    virtual const char *What() const;                  // 0x517F70
};
namespace nSCRes
{
class cParseError : public cIGZExceptionBase // vtable 0xAA0328
{
public:
    cParseError(const char *format, ...);  // 0x67A250
    cParseError(const cParseError &other); // 0x59BD70
    ~cParseError();                        // 0x5998C0
    int code;          // +0x04
    cRZString message; // +0x08
};
}
using nSCRes::cParseError;
typedef std::vector<cRZString> ArgumentList;
typedef std::vector<unsigned long> IndexList;
extern IndexList gArgumentIndices;                                                          // 0xB22D2C
void FindNonSwitchIndices(IndexList *indices, const ArgumentList *arguments, int minCount); // 0x67A660

class ILightManager
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual bool HasLight(const char *name, int unknown); // +0x40
};
// codegen-only: the original calls this constructor (0x408050) here, cl expands the header's version; plain form tested
namespace std { template <> basic_string<char, char_traits<char>, allocator<char> >::basic_string(); }
struct LightEntry
{
    LightEntry() : flags(0), distance(0), index(-1) {}
    uint32_t flags; std::string name; float distance; int index;
};
typedef std::vector<LightEntry> LightEntryList;
struct EffectsParser
{
    uint8_t pad_0x000[0x90];
    ILightManager *lightManager; // +0x90
    uint8_t pad_0x094[0x430 - 0x94];
    cRZString blockName; // +0x430
    uint8_t pad_0x444[0x458 - 0x430 - sizeof(cRZString)];
    LightEntryList lights; // +0x458
};
class cLightCommand
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void Parse(const ArgumentList *arguments, EffectsParser *parser);
};
#pragma code_seg(".text$005A0A90")
void cLightCommand::Parse(const ArgumentList *arguments, EffectsParser *parser)
{
    const std::string *block = &parser->blockName;
    if (*block == "")
        throw cParseError("Not in effects block");
    FindNonSwitchIndices(&gArgumentIndices, arguments, 1);
    const char *name = (*arguments)[gArgumentIndices[0]].c_str();
    // read once: the binary tests ecx and uses the same load as the object of the call
    ILightManager *manager = parser->lightManager;
    if (manager && !manager->HasLight(name, 0))
        throw cParseError("unknown light definition: %s", name);
    parser->lights.push_back(LightEntry());
    parser->lights.back().flags |= 8;
    parser->lights.back().name = name;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
