#include <vector>
class cISC4Lot;
class cISC4Occupant;
struct cSC4LotConfigurationObject {
    unsigned char type;                                                   // +0x00
    unsigned char flags;                                                  // +0x01
    char pad_0x02[0x32];
};
typedef std::vector<cSC4LotConfigurationObject> tObjectArray;
#define V4(n) virtual void v##n##0(); virtual void v##n##4(); virtual void v##n##8(); virtual void v##n##c();
class cISC4LotConfiguration {
public:
    V4(0) V4(1) V4(2) V4(3) V4(4)
    virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual int GetLotConfigurationObjectCount();                         // +0x58
    virtual tObjectArray* GetLotConfigurationObjectArray();               // +0x5c
};
class cSC4LotDeveloper {
public:
    cISC4Occupant* CreateLotProp(cISC4Lot* lot, int index);               // 0x6C6D70
    void CreateLotProps(cISC4Lot* lot, cISC4LotConfiguration* configuration, int unused);
};
#pragma code_seg(".text$006C7860")
void cSC4LotDeveloper::CreateLotProps(cISC4Lot* lot, cISC4LotConfiguration* configuration, int unused)
{
    tObjectArray* objects = configuration->GetLotConfigurationObjectArray();
    if (objects) {
        for (int i = 0, count = objects->size(); i < count; i++) {
            const cSC4LotConfigurationObject* object = &(*objects)[i];
            if (object->type == 1 && !(object->flags & 1))
                CreateLotProp(lot, i);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
