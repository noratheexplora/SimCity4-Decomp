#include <stddef.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint32_t;

struct Vec3_004A24D0 { float x, y, z; Vec3_004A24D0() {} Vec3_004A24D0(float ax, float ay, float az) : x(ax), y(ay), z(az) {} };
struct PropertyHolder_004A24D0;
struct Exemplar_004A24D0 { V1 V1 virtual void Release(); V4 virtual PropertyHolder_004A24D0 *AsPropertyHolder(); };
struct ResourceManager_004A24D0 { V1 V1 V1 virtual bool GetResource(uint32_t id, uint32_t iid, Exemplar_004A24D0 **out, int, int); };
extern ResourceManager_004A24D0 *g_pResMan83_004A24D0;
bool __cdecl GetPropertyValue83_004A24D0(PropertyHolder_004A24D0 *, uint32_t id, uint32_t *value);
struct ClassFactory_004A24D0 { V1 V1 V1 virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out); };
ClassFactory_004A24D0 *__cdecl GZCOM83_004A24D0();
struct ModelInfo_004A24D0 { V64 V16 V16 V4 V4 V4 V1 V1 V1 virtual Vec3_004A24D0 *vfn_0x1bc(); };
struct Model_004A24D0 { V4 V1 virtual ModelInfo_004A24D0 *vfn_0x14(); };
struct ModelSet_004A24D0 { V4 V4 V1 virtual Model_004A24D0 *vfn_0x24(uint32_t id); };
struct PropType_004A24D0 { V4 V1 V1 virtual ModelSet_004A24D0 *vfn_0x18(); };
struct ExemplarHolder_004A24D0 { V1 V1 V1 virtual void SetExemplar(Exemplar_004A24D0 *); };
struct cISC4PropOccupant_004A24D0 {
    V1 virtual void AddRef(); V1
    virtual PropType_004A24D0 *vfn_0x0c();
    virtual void vfn_0x10(Vec3_004A24D0 *position, Vec3_004A24D0 *scale_004A24D0);
    char pad_0x4[0x20];
    ExemplarHolder_004A24D0 exemplarHolder;   // 0x24
};
struct cSC4Occupant_004A24D0 { virtual void vfn_0x00_004A24D0(); };
struct cSC4PropOccupant_004A24D0 : cISC4PropOccupant_004A24D0 { char pad_0x28[0x68 - 0x28]; cSC4PropOccupant_004A24D0(); static void *operator new(size_t); };
struct cSC4PropOccupantVisualEffect_004A24D0 : cSC4Occupant_004A24D0, cISC4PropOccupant_004A24D0 { char pad_0x2c[0x94 - 0x2c]; cSC4PropOccupantVisualEffect_004A24D0(); static void *operator new(size_t); };
struct cSC4PropOccupantTerrainDecal_004A24D0 : cSC4Occupant_004A24D0, cISC4PropOccupant_004A24D0 { char pad_0x2c[0xa0 - 0x2c]; cSC4PropOccupantTerrainDecal_004A24D0(); static void *operator new(size_t); };

struct cSC4PropManager_004A24D0 { bool CreateGenericProp(uint32_t id, cISC4PropOccupant_004A24D0 **prop); };
#pragma code_seg(".text$004A24D0")
bool cSC4PropManager_004A24D0::CreateGenericProp(uint32_t id, cISC4PropOccupant_004A24D0 **prop)
{
    bool ok = false;
    Exemplar_004A24D0 *exemplar;
    g_pResMan83_004A24D0->GetResource(id, 0xa52160f5, &exemplar, 0, 0);
    if (exemplar)
    {
        PropertyHolder_004A24D0 *properties = exemplar->AsPropertyHolder();
        uint32_t type = 0x2977aa47;
        GetPropertyValue83_004A24D0(properties, 0xa977a86b, &type);
        if (!GZCOM83_004A24D0()->GetClassObject(type, 0xe9793a65, (void **)prop))
        {
            switch (type)
            {
            case 0x2977aa4a:
            default:
                *prop = new cSC4PropOccupant_004A24D0;
                break;
            case 0x2977aa49:
                *prop = new cSC4PropOccupantVisualEffect_004A24D0;
                break;
            case 0x2977aa48:
                *prop = new cSC4PropOccupantTerrainDecal_004A24D0;
                break;
            }
            (*prop)->AddRef();
        }
        cISC4PropOccupant_004A24D0 *occupant = *prop;
        occupant->exemplarHolder.SetExemplar(exemplar);
        Model_004A24D0 *model = occupant->vfn_0x0c()->vfn_0x18()->vfn_0x24(0x27812810);
        if (model)
        {
            Vec3_004A24D0 position(0, 0, 0);
            Vec3_004A24D0 *scale_004A24D0 = model->vfn_0x14()->vfn_0x1bc();
            occupant->vfn_0x10(&position, scale_004A24D0);
        }
        else
        {
            Vec3_004A24D0 position(0, 0, 0);
            Vec3_004A24D0 scale_004A24D0(1.0f, 1.0f, 1.0f);
            occupant->vfn_0x10(&position, &scale_004A24D0);
        }
        exemplar->Release();
        ok = true;
    }
    return ok;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
