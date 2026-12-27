#include <map>
#include <vector>
class cIGZCOM {
public:
    virtual void vfn_0x00_0068DEC0(); virtual void vfn_0x04_0068DEC0(); virtual void vfn_0x08_0068DEC0(); virtual void vfn_0x0C_0068DEC0(); virtual void vfn_0x10_0068DEC0();
    virtual int GetClassObject(unsigned int clsid, unsigned int iid, void *out);   // +0x14
};
cIGZCOM *__cdecl RZGetCOM_0068DEC0();   // 008793EC
class cISC4GameDataRegistry_0068DEC0;
struct DataRegistryPtr_0068DEC0 {
    cISC4GameDataRegistry_0068DEC0 *object;
    DataRegistryPtr_0068DEC0() : object(0) {}
    ~DataRegistryPtr_0068DEC0();   // 00424E70
};
class cSC4AuraSimulator_0068DEC0;
bool __cdecl RemoveFromDataRegistry_0068DEC0(cSC4AuraSimulator_0068DEC0 *simulator, cISC4GameDataRegistry_0068DEC0 *registry);   // 0058DF10
class cIGZMessageTarget_0068DEC0;
class cIGZMessageServer_0068DEC0 {
public:
    virtual void vfn_0x00_0068DEC0(); virtual void vfn_0x04_0068DEC0();
    virtual void Release();                                                               // +0x08
    virtual void vfn_0x0C_0068DEC0(); virtual void vfn_0x10_0068DEC0(); virtual void vfn_0x14_0068DEC0();
    virtual void RemoveNotification(cIGZMessageTarget_0068DEC0 *target, unsigned int message);     // +0x18
};
class cISC4Simulator_0068DEC0 {
public:
    virtual void vfn_0x00_0068DEC0(); virtual void vfn_0x04_0068DEC0(); virtual void vfn_0x08_0068DEC0(); virtual void vfn_0x0C_0068DEC0();
    virtual void vfn_0x10_0068DEC0(); virtual void vfn_0x14_0068DEC0(); virtual void vfn_0x18_0068DEC0(); virtual void vfn_0x1C_0068DEC0();
    virtual void vfn_0x20_0068DEC0(); virtual void vfn_0x24_0068DEC0(); virtual void vfn_0x28_0068DEC0(); virtual void vfn_0x2C_0068DEC0();
    virtual void vfn_0x30_0068DEC0(); virtual void vfn_0x34_0068DEC0(); virtual void vfn_0x38_0068DEC0(); virtual void vfn_0x3C_0068DEC0();
    virtual void vfn_0x40_0068DEC0(); virtual void vfn_0x44_0068DEC0(); virtual void vfn_0x48_0068DEC0(); virtual void vfn_0x4C_0068DEC0();
    virtual void RemoveAgent(cIGZMessageTarget_0068DEC0 *target);   // +0x50
};
class cISC4City_0068DEC0 {
public:
    virtual void vfn_0x00_0068DEC0(); virtual void vfn_0x04_0068DEC0(); virtual void vfn_0x08_0068DEC0(); virtual void vfn_0x0C_0068DEC0();
    virtual void vfn_0x10_0068DEC0(); virtual void vfn_0x14_0068DEC0(); virtual void vfn_0x18_0068DEC0(); virtual void vfn_0x1C_0068DEC0();
    virtual void vfn_0x20_0068DEC0(); virtual void vfn_0x24_0068DEC0(); virtual void vfn_0x28_0068DEC0(); virtual void vfn_0x2C_0068DEC0();
    virtual void vfn_0x30_0068DEC0(); virtual void vfn_0x34_0068DEC0(); virtual void vfn_0x38_0068DEC0(); virtual void vfn_0x3C_0068DEC0();
    virtual void vfn_0x40_0068DEC0(); virtual void vfn_0x44_0068DEC0(); virtual void vfn_0x48_0068DEC0(); virtual void vfn_0x4C_0068DEC0();
    virtual void vfn_0x50(); virtual void vfn_0x54_0068DEC0(); virtual void vfn_0x58_0068DEC0(); virtual void vfn_0x5C_0068DEC0();
    virtual void vfn_0x60_0068DEC0(); virtual void vfn_0x64_0068DEC0(); virtual void vfn_0x68_0068DEC0(); virtual void vfn_0x6C_0068DEC0();
    virtual void vfn_0x70_0068DEC0(); virtual void vfn_0x74_0068DEC0(); virtual void vfn_0x78_0068DEC0(); virtual void vfn_0x7C_0068DEC0();
    virtual void vfn_0x80_0068DEC0(); virtual void vfn_0x84_0068DEC0(); virtual void vfn_0x88_0068DEC0(); virtual void vfn_0x8C_0068DEC0();
    virtual void vfn_0x90_0068DEC0(); virtual void vfn_0x94_0068DEC0(); virtual void vfn_0x98_0068DEC0(); virtual void vfn_0x9C_0068DEC0();
    virtual void vfn_0xA0_0068DEC0(); virtual void vfn_0xA4_0068DEC0(); virtual void vfn_0xA8_0068DEC0(); virtual void vfn_0xAC_0068DEC0();
    virtual void vfn_0xB0_0068DEC0(); virtual void vfn_0xB4_0068DEC0(); virtual void vfn_0xB8_0068DEC0(); virtual void vfn_0xBC_0068DEC0();
    virtual void vfn_0xC0_0068DEC0(); virtual void vfn_0xC4_0068DEC0();
    virtual cISC4Simulator_0068DEC0 *GetSimulator();   // +0xc8
};
extern cISC4City_0068DEC0 *g_city_0068DEC0;   // 00B43CEC
// Data maps owned by the simulator: slot 2 releases, slot 4 shuts down.
class AuraMap_0068DEC0 {
public:
    virtual void vfn_0x00_0068DEC0(); virtual void vfn_0x04_0068DEC0();
    virtual void Release();    // +0x08
    virtual void vfn_0x0C_0068DEC0();
    virtual void Shutdown();   // +0x10
};
struct EffectHandle_0068DEC0;
struct EffectHandleList_0068DEC0 { void Remove(EffectHandle_0068DEC0 *const &handle); };   // 00809580
struct EffectOwner_0068DEC0 { int field_0x00; EffectHandleList_0068DEC0 handles; };
struct EffectHandle_0068DEC0 {
    int field_0x00;
    EffectOwner_0068DEC0 *owner;
    ~EffectHandle_0068DEC0() { if (owner) owner->handles.Remove(this); }
};
class cIGZMessageTarget_0068DEC0 { public: virtual void vfn_0x00_0068DEC0(); };
class cISC4AuraSimulator_0068DEC0 { public: virtual void vfn_0x00_0068DEC0(); };
// The byte and word grids are heap vectors; their element types are not visible here.
typedef std::vector<int> Grid_0068DEC0;
class cSC4AuraSimulator_0068DEC0 : public cISC4AuraSimulator_0068DEC0, public cIGZMessageTarget_0068DEC0 {   // TODO(layout): only the members used here are known
public:
    bool Shutdown();
    int field_0x08;
    bool initialized;                    // +0x0c
    char pad_0x10[0x30 - 0x10];
    cIGZMessageServer_0068DEC0 *service_0x30;
    cIGZMessageServer_0068DEC0 *messageServer;    // +0x34
    cIGZMessageServer_0068DEC0 *service_0x38;
    int field_0x3C;
    AuraMap_0068DEC0 *map_0x40, *map_0x44, *map_0x48, *map_0x4C, *map_0x50, *map_0x54, *map_0x58;
    std::map<int, AuraMap_0068DEC0 *> mapsByKey;  // +0x5c
    AuraMap_0068DEC0 *map_0x68, *map_0x6C;
    char pad_0x70[0x78 - 0x70];
    EffectHandle_0068DEC0 *effectHandle;          // +0x78
    char pad_0x7C[0xd8 - 0x7c];
    Grid_0068DEC0 *grid_0xD8;
    std::vector<Grid_0068DEC0 *> rows;            // +0xdc
    Grid_0068DEC0 *grid_0xE8, *grid_0xEC, *grid_0xF0, *grid_0xF4, *grid_0xF8, *grid_0xFC, *grid_0x100;
    char pad_0x104[0x144 - 0x104];
    Grid_0068DEC0 *grid_0x144;
};
inline void ShutdownAndRelease_0068DEC0(AuraMap_0068DEC0 *&map)
{
    if (map)
    {
        map->Shutdown();
        map->Release();
        map = 0;
    }
}
inline void DeleteGrid_0068DEC0(Grid_0068DEC0 *&grid)
{
    if (grid)
    {
        delete grid;
        grid = 0;
    }
}
#pragma code_seg(".text$0068DEC0")
bool cSC4AuraSimulator_0068DEC0::Shutdown()
{
    if (initialized)
    {
        initialized = false;
        {
            DataRegistryPtr_0068DEC0 registry;
            cIGZCOM *com = RZGetCOM_0068DEC0();
            if (com)
                com->GetClassObject(0xebe0e860, 0xe898ed03, &registry.object);
            RemoveFromDataRegistry_0068DEC0(this, registry.object);
        }
        DeleteGrid_0068DEC0(grid_0x144);
        cISC4Simulator_0068DEC0 *registry = g_city_0068DEC0->GetSimulator();
        if (registry)
            registry->RemoveAgent(this);
        if (messageServer)
        {
            messageServer->RemoveNotification(this, 0x99ef1142);
            messageServer->RemoveNotification(this, 0x99ef1143);
            messageServer->RemoveNotification(this, 0xc2c09554);
            messageServer->RemoveNotification(this, 0xc53d10aa);
            messageServer->RemoveNotification(this, 0x26d31ec1);
            messageServer->Release();
            messageServer = 0;
        }
        ShutdownAndRelease_0068DEC0(map_0x40);
        ShutdownAndRelease_0068DEC0(map_0x48);
        ShutdownAndRelease_0068DEC0(map_0x44);
        ShutdownAndRelease_0068DEC0(map_0x4C);
        ShutdownAndRelease_0068DEC0(map_0x58);
        ShutdownAndRelease_0068DEC0(map_0x54);
        ShutdownAndRelease_0068DEC0(map_0x68);
        ShutdownAndRelease_0068DEC0(map_0x6C);
        if (!mapsByKey.empty())
        {
            std::map<int, AuraMap_0068DEC0 *>::iterator it = mapsByKey.begin(), last = mapsByKey.end();
            for (; it != last; ++it)
            {
                AuraMap_0068DEC0 *map = it->second;
                if (map)
                {
                    map->Shutdown();
                    map->Release();
                }
            }
            mapsByKey.clear();
        }
        ShutdownAndRelease_0068DEC0(map_0x50);
        if (effectHandle)
        {
            delete effectHandle;
            effectHandle = 0;
        }
        if (service_0x38)
        {
            service_0x38->Release();
            service_0x38 = 0;
        }
        if (service_0x30)
        {
            service_0x30->Release();
            service_0x30 = 0;
        }
        for (unsigned int i = 0; i < rows.size(); i++)
        {
            delete rows[i];
            rows[i] = 0;
        }
        DeleteGrid_0068DEC0(grid_0xD8);
        DeleteGrid_0068DEC0(grid_0xE8);
        DeleteGrid_0068DEC0(grid_0xEC);
        DeleteGrid_0068DEC0(grid_0xF0);
        DeleteGrid_0068DEC0(grid_0xF4);
        DeleteGrid_0068DEC0(grid_0xF8);
        DeleteGrid_0068DEC0(grid_0xFC);
        DeleteGrid_0068DEC0(grid_0x100);
        DeleteGrid_0068DEC0(grid_0x144);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
