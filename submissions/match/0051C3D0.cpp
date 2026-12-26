// cSC4OccupantGroupTemplate: does the occupant belong to this group (and does it pass the group's chance)?
class cRZRandom {
public:
    cRZRandom(int seed);                                 // 00913A5C
    double RandomDoubleUniform();                        // 0091372E
    unsigned int state[6];
};
class cIGZVariant {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
    virtual unsigned int GetCount();                     // +0x10
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
    virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
    virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
    virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
    virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
    virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100();
    virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
    virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130();
    virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
    virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160();
    virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
    virtual void vfn_0x17C(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18C(); virtual void vfn_0x190();
    virtual void vfn_0x194(); virtual void vfn_0x198();
    virtual unsigned int *RefUint32();                   // +0x19c
};
class cISCProperty {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10();
    virtual cIGZVariant *GetPropertyValue();             // +0x14
};
class cISCPropertyHolder {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
    virtual cISCProperty *GetProperty(unsigned int id);  // +0x24
};
class cISC4Occupant {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cISCPropertyHolder *AsPropertyHolder();      // +0x18
};
class cSC4OccupantGroupTemplate {
public:
    bool IsOccupantIncluded(cISC4Occupant *occupant);    // slot 3 of the vtable at 00A96C0C

    // The group list of the occupant (property 0xaa1dd396) contains this group.
    // codegen-only: __forceinline (a plain inline body of this size becomes a call)
    __forceinline bool IsInOccupantGroup(cISC4Occupant *occupant)
    {
        bool found = false;
        cISCProperty *property = occupant->AsPropertyHolder()->GetProperty(0xaa1dd396);
        if (id != 0 && property != 0)
        {
            cIGZVariant *value = property->GetPropertyValue();
            unsigned int *groups = value->RefUint32();
            for (unsigned int i = 0; i < value->GetCount(); i++)
            {
                if (groups[i] == id)
                {
                    found = true;
                    break;
                }
            }
        }
        return found;
    }

    char pad_0x00[0xc];
    cSC4OccupantGroupTemplate *parent;                   // +0x0c
    unsigned int id;                                     // +0x10
    char pad_0x14[0x2c - 0x14];
    float chance;                                        // +0x2c, 1.0f by default
};
#pragma code_seg(".text$0051C3D0")
bool cSC4OccupantGroupTemplate::IsOccupantIncluded(cISC4Occupant *occupant)
{
    bool included = IsInOccupantGroup(occupant);
    if (included && chance < 1.0f)
    {
        cRZRandom random(-1);
        included = random.RandomDoubleUniform() <= chance;
    }
    return included;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
