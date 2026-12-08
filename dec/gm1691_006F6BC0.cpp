//@@block 006F6BC0
#include <string>
#include <vector>
template <int K> struct __declspec(novtable) ISimGrid6T { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); virtual bool Init(); virtual void g10(); virtual void g14(); virtual void g18(); virtual void g1c(); virtual void g20();  virtual void SetCellSize(int); virtual void g28(); virtual void g2c();  virtual int GetWidth(); virtual int GetHeight(); virtual void g38(); virtual void g3c(); virtual void g40(); virtual void g44(); virtual void g48(); virtual void g4c(); virtual void g50(); virtual void g54(); virtual void g58(); virtual void g5c(); virtual void g60(); virtual void g64(); virtual void g68();  virtual void Fill(int); };
typedef ISimGrid6T<0> ISimGrid6;
struct ICity6 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual void c08(); virtual void c0c(); virtual void c10(); virtual void c14(); virtual void c18(); virtual void c1c(); virtual void c20(); virtual void c24(); virtual void c28(); virtual void c2c(); virtual void c30(); virtual void c34(); virtual void c38(); virtual void c3c(); virtual void c40(); virtual void c44(); virtual void c48(); virtual void c4c(); virtual void c50(); virtual void c54(); virtual void c58(); virtual void c5c(); virtual void c60(); virtual void c64(); virtual void c68(); virtual void c6c(); virtual void c70(); virtual void c74(); virtual void c78(); virtual void c7c(); virtual void c80(); virtual void c84(); virtual void c88(); virtual void c8c(); virtual void c90(); virtual void c94(); virtual void c98(); virtual void c9c(); virtual void ca0(); virtual void ca4(); virtual void ca8(); virtual void cac(); virtual void cb0(); virtual void cb4(); virtual void cb8(); virtual void cbc(); virtual void cc0(); virtual void cc4(); virtual void cc8(); virtual void ccc();  virtual ISimGrid6 *GetSub(); };
struct IRef6 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); };
struct IMsg6 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); virtual void m0c(); virtual void m10(); virtual bool AddNotification(void *, unsigned int); };
struct RZS6 { virtual ~RZS6() {} std::string s; unsigned int ref; RZS6(const char *); };
struct ISim6 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual bool RegisterSimulator(void *, int, RZS6 &, int); };
struct ISched6 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual bool Add(void *); };
struct RefBase6 { virtual void r00(); RefBase6() {} };
#define GRID6(N, ID, K) struct N : public ISimGrid6T<K>, public RefBase6 { bool b8; int c; unsigned int id; int i14; int i18; char pad1c[0x38 - 0x1c]; std::vector<int> cells; N() : b8(false), c(0), id(ID), i18(0) {} virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); virtual void r00(); };
GRID6(ProtGridA6, 0x49b9e602, 1)
GRID6(ProtGridB6, 0x49b9e605, 2)
struct IRect6 { int x0, y0, x1, y1; IRect6(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; } };
extern ICity6 *g_city6_b43cec;
extern IRef6 *g_ref6_b43d14;
extern ISim6 *g_sim6_b43d5c;
extern IMsg6 *g_msg6_b43ccc;
extern ISched6 *g_sched6_b43d04;
class cSC4ProtectionSimulator {
public:
    bool ProtectionInit();
    void *vt; char client[4]; char pad8[0x28 - 8]; int cellsPerTile; int cellSize; int div; char pad34[2]; bool inited; char pad37;
    IRect6 rect; char pad48[0x64 - 0x48];
    ICity6 *city; IMsg6 *msg; ISimGrid6 *sub; IRef6 *r70; int pad74; ISimGrid6T<1> *gridA; ISimGrid6T<2> *gridB;
};
#pragma code_seg(".text$006F6BC0")
bool cSC4ProtectionSimulator::ProtectionInit()
{
    if (!city)
    {
        city = g_city6_b43cec;
        city->AddRef();
    }
    if (!sub)
    {
        sub = city->GetSub();
        sub->AddRef();
    }
    if (!r70)
    {
        r70 = g_ref6_b43d14;
        r70->AddRef();
    }
    if (!gridA)
    {
        gridA = new ProtGridA6;
        gridA->AddRef();
        gridA->Init();
        gridA->SetCellSize(cellSize);
        gridA->Fill(0);
    }
    if (!gridB)
    {
        gridB = new ProtGridB6;
        gridB->AddRef();
        gridB->Init();
        gridB->SetCellSize(cellSize);
        gridB->Fill(0);
    }
    rect = IRect6(0, 0, gridA->GetWidth() - 1, gridA->GetHeight() - 1);
    if (rect.x1 < rect.x0)
    {
        rect.x1 = rect.x0;
    }
    if (rect.y1 < rect.y0)
    {
        rect.y1 = rect.y0;
    }
    inited = true;
    ISim6 *sim = g_sim6_b43d5c;
    if (sim)
    {
        RZS6 name("cSC4ProtectionSimulator");
        sim->RegisterSimulator(this, 4, name, 2);
        sim->RegisterSimulator(this, 6, name, 2);
    }
    if (!msg)
    {
        msg = g_msg6_b43ccc;
        msg->AddRef();
        msg->AddNotification(this, 0x99ef1142);
        msg->AddNotification(this, 0x99ef1143);
        msg->AddNotification(this, 0xc8dac052);
        msg->AddNotification(this, 0x8dac3e7);
        msg->AddNotification(this, 0xe94671eb);
        msg->AddNotification(this, 0x894671f6);
        msg->AddNotification(this, 0xe94671ec);
        msg->AddNotification(this, 0xe94671ed);
        msg->AddNotification(this, 0xc53d10aa);
    }
    g_sched6_b43d04->Add(client);
    cellsPerTile = (gridA->GetWidth()) * (gridA->GetHeight()) / div;
    return true;
}
#pragma code_seg()


