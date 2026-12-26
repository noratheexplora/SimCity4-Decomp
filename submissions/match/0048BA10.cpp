#include <hash_set>
#include <vector>

typedef std::vector<unsigned long> IdVector;
typedef std::hash_set<unsigned long> IdSet;

struct cSC4LotConfigurationObject
{
    unsigned char type;
    char pad_0x01[0x27];
    IdVector ids;           // +0x28
};

struct cISC4FloraSimulator
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual bool IsFloraTypeValid(unsigned long id);                     // +0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void GetFloraTypesByFamily(IdSet *out, unsigned long id);   // +0x38
};

struct cISC4PropManager
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual bool IsPropTypeValid(unsigned long id);                          // +0x20
    virtual void GetPropTypesByFamily(IdVector *out, unsigned long id); // +0x24
};

struct cISC4BuildingDevelopmentSimulator
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual bool IsBuildingTypeValid(unsigned long id);                             // +0x3c
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void GetBuildingTypesByFamily(IdVector &out, unsigned long id);     // +0x48
};

extern cISC4BuildingDevelopmentSimulator *DAT_00b43d68;
extern cISC4PropManager *DAT_00b43d10;
extern cISC4FloraSimulator *DAT_00b43d80;

struct cSC4LotConfigurationManager
{
    void GetObjectIDArray(cSC4LotConfigurationObject *obj, IdVector &out) const;
};

#pragma code_seg(".text$0048BA10")
void cSC4LotConfigurationManager::GetObjectIDArray(cSC4LotConfigurationObject *obj, IdVector &out) const
{
    out.clear();
    if (obj && !obj->ids.empty())
    {
        int count = obj->ids.size();
        cISC4BuildingDevelopmentSimulator *flora = DAT_00b43d68;
        cISC4PropManager *props = DAT_00b43d10;
        cISC4FloraSimulator *buildings = DAT_00b43d80;
        for (int i = 0; i < count; i++)
        {
            unsigned long id = obj->ids[i];
            switch (obj->type)
            {
            case 0:
                if (flora->IsBuildingTypeValid(id))
                    out.push_back(id);
                else
                    flora->GetBuildingTypesByFamily(out, id);
                break;
            case 1:
                if (props->IsPropTypeValid(id))
                    out.push_back(id);
                else
                {
                    IdVector family;
                    props->GetPropTypesByFamily(&family, id);
                    out.insert(out.end(), family.begin(), family.end());
                }
                break;
            case 4:
                if (buildings->IsFloraTypeValid(id))
                    out.push_back(id);
                else
                {
                    IdSet family(100);
                    buildings->GetFloraTypesByFamily(&family, id);
                    IdSet::iterator it, end;
                    it = family.begin();
                    end = family.end();
                    for (; it != end; ++it)
                        out.push_back(*it);
                }
                break;
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
