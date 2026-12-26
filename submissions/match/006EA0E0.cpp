// Registers a lot as a port when its configuration says so (names inferred).
#include <list>
#include <vector>
typedef unsigned int uint32_t;
void *operator new(size_t size);     // 0x5E55E0
struct cISC4Occupant;
class cPort
{
public:
    cPort();                          // 0x6E90E0
    virtual ~cPort();
    int field_0x04;
    void *portType;                   // +0x08
    short field_0x0c;
    short cellX;                      // +0x0e
    short cellZ;                      // +0x10
    char pad_0x12[0x20 - 0x12];
    class cISC4Lot *lot;              // +0x20
    int field_0x24;
};
class cISC4LotConfiguration { public: virtual void a0(); virtual void a1(); virtual void a2(); virtual uint32_t GetID(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual char GetGrowthStage(); };
class cISC4Lot { public: virtual void Q(); virtual void AddRef(); virtual void Release(); virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual cISC4LotConfiguration *GetLotConfiguration(); virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void GetLocation(int &x, int &z); };
class cSC4PortDeveloper
{
public:
     virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void OnNewLotCreated(cPort *port); virtual void f0(); virtual void f1(); virtual void UpdateBudget();
    char pad_0x04[0x44 - 4];
    std::list<cPort *> ports;          // +0x44
    std::vector<void *> portTypes;     // +0x48
    bool GetPortTypeByID(uint32_t id, int *index);     // 0x6E9250
    void AddPort(cISC4Lot *lot);
};
#pragma code_seg(".text$006EA0E0")
void cSC4PortDeveloper::AddPort(cISC4Lot *lot)
{
    cISC4LotConfiguration *config = lot->GetLotConfiguration();
    if (config && config->GetGrowthStage() == 1)
    {
        cPort *port = new cPort;
        int x, z;
        lot->GetLocation(x, z);
        port->lot = lot;
        port->cellX = x;
        port->cellZ = z;
        lot->AddRef();
        int index;
        if (GetPortTypeByID(config->GetID(), &index))
        {
            port->portType = portTypes[index];
            ports.push_back(port);
            UpdateBudget();
            OnNewLotCreated(port);
        }
        else
            delete port;
    }
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
