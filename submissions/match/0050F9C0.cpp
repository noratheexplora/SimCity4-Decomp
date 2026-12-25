#include <string.h>
#include <hash_map>
#pragma intrinsic(memset)
class cIGZVariant {
public:
    virtual void vfn_0x00_0050F9C0(); virtual void vfn_0x04_0050F9C0(); virtual void vfn_0x08_0050F9C0(); virtual void vfn_0x0C_0050F9C0();
    virtual unsigned int GetCount();                 // +0x10
    virtual void vfn_0x14_0050F9C0(); virtual void vfn_0x18_0050F9C0(); virtual void vfn_0x1C_0050F9C0(); virtual void vfn_0x20_0050F9C0(); virtual void vfn_0x24_0050F9C0(); virtual void vfn_0x28_0050F9C0(); virtual void vfn_0x2C_0050F9C0(); virtual void vfn_0x30_0050F9C0(); virtual void vfn_0x34_0050F9C0(); virtual void vfn_0x38_0050F9C0(); virtual void vfn_0x3C_0050F9C0(); virtual void vfn_0x40_0050F9C0(); virtual void vfn_0x44_0050F9C0(); virtual void vfn_0x48_0050F9C0(); virtual void vfn_0x4C_0050F9C0(); virtual void vfn_0x50_0050F9C0(); virtual void vfn_0x54_0050F9C0(); virtual void vfn_0x58_0050F9C0(); virtual void vfn_0x5C_0050F9C0(); virtual void vfn_0x60_0050F9C0(); virtual void vfn_0x64_0050F9C0(); virtual void vfn_0x68_0050F9C0(); virtual void vfn_0x6C_0050F9C0(); virtual void vfn_0x70_0050F9C0(); virtual void vfn_0x74_0050F9C0(); virtual void vfn_0x78_0050F9C0(); virtual void vfn_0x7C_0050F9C0(); virtual void vfn_0x80_0050F9C0(); virtual void vfn_0x84_0050F9C0(); virtual void vfn_0x88_0050F9C0(); virtual void vfn_0x8C_0050F9C0(); virtual void vfn_0x90_0050F9C0(); virtual void vfn_0x94_0050F9C0(); virtual void vfn_0x98_0050F9C0(); virtual void vfn_0x9C_0050F9C0(); virtual void vfn_0xA0_0050F9C0(); virtual void vfn_0xA4_0050F9C0(); virtual void vfn_0xA8_0050F9C0(); virtual void vfn_0xAC_0050F9C0(); virtual void vfn_0xB0_0050F9C0(); virtual void vfn_0xB4_0050F9C0(); virtual void vfn_0xB8_0050F9C0(); virtual void vfn_0xBC_0050F9C0(); virtual void vfn_0xC0_0050F9C0(); virtual void vfn_0xC4_0050F9C0(); virtual void vfn_0xC8_0050F9C0(); virtual void vfn_0xCC_0050F9C0(); virtual void vfn_0xD0_0050F9C0(); virtual void vfn_0xD4_0050F9C0(); virtual void vfn_0xD8_0050F9C0(); virtual void vfn_0xDC_0050F9C0(); virtual void vfn_0xE0_0050F9C0(); virtual void vfn_0xE4_0050F9C0(); virtual void vfn_0xE8_0050F9C0(); virtual void vfn_0xEC_0050F9C0(); virtual void vfn_0xF0_0050F9C0(); virtual void vfn_0xF4_0050F9C0(); virtual void vfn_0xF8_0050F9C0(); virtual void vfn_0xFC_0050F9C0(); virtual void vfn_0x100_0050F9C0(); virtual void vfn_0x104_0050F9C0(); virtual void vfn_0x108_0050F9C0(); virtual void vfn_0x10C_0050F9C0(); virtual void vfn_0x110_0050F9C0(); virtual void vfn_0x114_0050F9C0(); virtual void vfn_0x118_0050F9C0(); virtual void vfn_0x11C_0050F9C0(); virtual void vfn_0x120_0050F9C0(); virtual void vfn_0x124_0050F9C0(); virtual void vfn_0x128_0050F9C0(); virtual void vfn_0x12C_0050F9C0(); virtual void vfn_0x130_0050F9C0(); virtual void vfn_0x134_0050F9C0(); virtual void vfn_0x138_0050F9C0(); virtual void vfn_0x13C_0050F9C0(); virtual void vfn_0x140_0050F9C0(); virtual void vfn_0x144_0050F9C0(); virtual void vfn_0x148_0050F9C0(); virtual void vfn_0x14C_0050F9C0(); virtual void vfn_0x150_0050F9C0(); virtual void vfn_0x154_0050F9C0(); virtual void vfn_0x158_0050F9C0(); virtual void vfn_0x15C_0050F9C0(); virtual void vfn_0x160_0050F9C0(); virtual void vfn_0x164_0050F9C0(); virtual void vfn_0x168_0050F9C0(); virtual void vfn_0x16C_0050F9C0(); virtual void vfn_0x170_0050F9C0(); virtual void vfn_0x174_0050F9C0(); virtual void vfn_0x178_0050F9C0();
    virtual unsigned char *RefUint8();               // +0x17c
    virtual void vfn_0x180_0050F9C0(); virtual void vfn_0x184_0050F9C0(); virtual void vfn_0x188_0050F9C0(); virtual void vfn_0x18C_0050F9C0(); virtual void vfn_0x190_0050F9C0(); virtual void vfn_0x194_0050F9C0(); virtual void vfn_0x198_0050F9C0();
    virtual unsigned int *RefUint32();               // +0x19c
};
class cISCProperty {
public:
    virtual void vfn_0x00_0050F9C0(); virtual void vfn_0x04_0050F9C0(); virtual void vfn_0x08_0050F9C0(); virtual void vfn_0x0C_0050F9C0(); virtual void vfn_0x10_0050F9C0();
    virtual cIGZVariant *GetPropertyValue();         // +0x14
};
class cISCPropertyHolder {
public:
    virtual void vfn_0x00_0050F9C0(); virtual void vfn_0x04_0050F9C0(); virtual void vfn_0x08_0050F9C0(); virtual void vfn_0x0C_0050F9C0(); virtual void vfn_0x10_0050F9C0(); virtual void vfn_0x14_0050F9C0(); virtual void vfn_0x18_0050F9C0(); virtual void vfn_0x1C_0050F9C0(); virtual void vfn_0x20_0050F9C0();
    virtual cISCProperty *GetProperty(unsigned int id);   // +0x24
};
class cISCResExemplar {
public:
    virtual void vfn_0x00_0050F9C0(); virtual void vfn_0x04_0050F9C0(); virtual void vfn_0x08_0050F9C0(); virtual void vfn_0x0C_0050F9C0(); virtual void vfn_0x10_0050F9C0(); virtual void vfn_0x14_0050F9C0(); virtual void vfn_0x18_0050F9C0();
    virtual cISCPropertyHolder *AsISCPropertyHolder();    // +0x1c
};
class cSC4OccupantGroupTemplate {
public:
    bool IsOccupantGroup(unsigned int group);        // 0051C380
    unsigned int GetSourceGroup();                   // 00505330
    unsigned int GetId() const { return id; }
    char pad_0x00[0xc];
    cSC4OccupantGroupTemplate *parent;               // +0x0c
    unsigned int id;                                 // +0x10
    char pad_0x14[0x6c - 0x14];
    unsigned int sourceGroup;                        // +0x6c
};
class cISC4OccupantGroupTemplateManager {
public:
    virtual void vfn_0x00_0050F9C0(); virtual void vfn_0x04_0050F9C0(); virtual void vfn_0x08_0050F9C0(); virtual void vfn_0x0C_0050F9C0(); virtual void vfn_0x10_0050F9C0(); virtual void vfn_0x14_0050F9C0(); virtual void vfn_0x18_0050F9C0(); virtual void vfn_0x1C_0050F9C0(); virtual void vfn_0x20_0050F9C0(); virtual void vfn_0x24_0050F9C0(); virtual void vfn_0x28_0050F9C0();
    virtual cSC4OccupantGroupTemplate *GetTemplate(unsigned int id);   // +0x2c
};
struct tExemplarData {
    unsigned int masks[4];                           // +0x00
    int values[3];                                   // +0x10
    char flags[0x18];                                // +0x1c
    bool flag;                                       // +0x34
    unsigned int unknown_0x38;
    unsigned int groups[10];                         // +0x3c
    unsigned char groupCount;                        // +0x64
    unsigned int type;                               // +0x68
};
bool GetPropertyValue(cISCPropertyHolder *properties, unsigned int id, void *flags);           // 005FD570
bool GetPropertyValue(cISCPropertyHolder *properties, unsigned int id, unsigned int &value);   // 005FD480
bool GetPropertyValue(cISCPropertyHolder *properties, unsigned int id, bool &value);           // 005FD390
class cSC4AutomataManager {
public:
    void InitExemplarData(tExemplarData &data, cISCResExemplar *exemplar);
    char pad_0x000[0xa44];
    unsigned int defaultType;                        // +0xa44
    char pad_0xa48[0xa64 - 0xa48];
    std::hash_map<unsigned int, int> sourceGroups;   // +0xa64
    char pad_0xa78[0xa80 - 0xa78];
    cISC4OccupantGroupTemplateManager *templateManager;   // +0xa80
};
#pragma code_seg(".text$0050F9C0")
void cSC4AutomataManager::InitExemplarData(tExemplarData &data, cISCResExemplar *exemplar)
{
    cISCPropertyHolder *properties = exemplar->AsISCPropertyHolder();
    data.flag = false;
    data.unknown_0x38 = 0;
    data.masks[0] = 0;
    data.masks[1] = 0;
    data.masks[2] = 0;
    data.masks[3] = 0;
    data.values[2] = 0;
    data.values[0] = 0;
    data.values[1] = 0;
    data.type = defaultType;
    data.groupCount = 0;
    memset(data.groups, 0, sizeof(data.groups));
    GetPropertyValue(properties, 0x20, data.flags);
    cISCProperty *property = properties->GetProperty(0xaa1dd396);
    if (property)
    {
        cSC4OccupantGroupTemplate *typeTemplate = 0;
        cIGZVariant *value = property->GetPropertyValue();
        unsigned int *ids = value->RefUint32();
        unsigned char i;
        for (i = 0; i < 10; i++)
        {
            if (i >= value->GetCount())
                break;
            data.groups[data.groupCount] = ids[i];
            data.groupCount++;
        }
        data.groupCount = i;
        for (unsigned char j = 0; j < value->GetCount(); j++)
        {
            cSC4OccupantGroupTemplate *group = templateManager->GetTemplate(ids[j]);
            if (group)
            {
                // Add the parents that are not in the list yet.
                for (cSC4OccupantGroupTemplate *parent = group->parent; parent && j < 10; parent = parent->parent)
                {
                    unsigned int count = data.groupCount;
                    unsigned int k;
                    for (k = 0; k < data.groupCount; k++)
                    {
                        if (data.groups[k] == parent->GetId())
                            break;
                    }
                    if (k >= count && data.groupCount < 10)
                    {
                        data.groups[count] = parent->GetId();
                        data.groupCount++;
                    }
                }
            }
        }
        if (!GetPropertyValue(properties, 0x2c23a3a1, data.type))
        {
            // Take the last group that no other group of the list belongs to.
            for (unsigned char j = 0; j < data.groupCount; j++)
            {
                cSC4OccupantGroupTemplate *candidate = templateManager->GetTemplate(data.groups[j]);
                if (candidate)
                {
                    bool contained = false;
                    for (unsigned int k = 0; k < data.groupCount; k++)
                    {
                        if (k != j)
                        {
                            cSC4OccupantGroupTemplate *other = templateManager->GetTemplate(data.groups[k]);
                            if (other && other->IsOccupantGroup(candidate->GetId()))
                            {
                                contained = true;
                                break;
                            }
                        }
                    }
                    if (!contained)
                    {
                        data.type = candidate->GetId();
                        typeTemplate = candidate;
                    }
                }
            }
        }
        else
        {
            typeTemplate = templateManager->GetTemplate(data.type);
        }
        if (typeTemplate)
        {
            unsigned int sourceGroup = typeTemplate->sourceGroup;
            if (sourceGroup || (typeTemplate->parent && (sourceGroup = typeTemplate->parent->GetSourceGroup()) != 0))
            {
                if (sourceGroups.find(sourceGroup) == sourceGroups.end())
                    sourceGroups.insert(std::pair<const unsigned int, int>(sourceGroup, 0));
            }
        }
    }
    property = properties->GetProperty(0x696e88db);
    if (property)
    {
        cIGZVariant *value = property->GetPropertyValue();
        unsigned char *bits = value->RefUint8();
        for (unsigned int i = 0; i < value->GetCount(); i++)
        {
            if (bits[i] == 0)
            {
                data.masks[0] = 0xffffffff;
                break;
            }
            data.masks[0] |= 1 << (bits[i] - 1);
        }
    }
    else
    {
        data.masks[0] = 0xffffffff;
    }
    property = properties->GetProperty(0x296e88e9);
    if (property)
    {
        cIGZVariant *value = property->GetPropertyValue();
        unsigned char *bits = value->RefUint8();
        for (unsigned int i = 0; i < value->GetCount(); i++)
        {
            if (bits[i] == 0)
            {
                data.masks[1] = 0xffffffff;
                break;
            }
            data.masks[1] |= 1 << (bits[i] - 1);
        }
    }
    else
    {
        data.masks[1] = 0xffffffff;
    }
    property = properties->GetProperty(0x496e88f1);
    if (property)
    {
        cIGZVariant *value = property->GetPropertyValue();
        unsigned char *bits = value->RefUint8();
        for (unsigned int i = 0; i < value->GetCount(); i++)
        {
            if (bits[i] == 0)
            {
                data.masks[2] = 0xffffffff;
                break;
            }
            data.masks[2] |= 1 << (bits[i] - 1);
        }
    }
    else
    {
        data.masks[2] = 0xffffffff;
    }
    property = properties->GetProperty(0xc973c9aa);
    if (property)
    {
        cIGZVariant *value = property->GetPropertyValue();
        unsigned char *bits = value->RefUint8();
        for (unsigned int i = 0; i < value->GetCount(); i++)
        {
            if (bits[i] != 0)
                data.masks[3] |= 1 << bits[i];
        }
    }
    else
    {
        data.masks[3] = 0;
    }
    property = properties->GetProperty(0x9c80416);
    if (property)
    {
        cIGZVariant *value = property->GetPropertyValue();
        unsigned int *values = value->RefUint32();
        if (value->GetCount() == 3)
        {
            data.values[0] = values[0];
            data.values[1] = values[1];
            data.values[2] = values[2];
        }
    }
    GetPropertyValue(properties, 0xaa5a9633, data.flag);
    GetPropertyValue(properties, 0x2a62d9f3, data.unknown_0x38);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
