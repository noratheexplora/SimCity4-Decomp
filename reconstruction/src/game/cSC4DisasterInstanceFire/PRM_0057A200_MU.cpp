//@@block 0057A200
#include <list>
#include <set>
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
#define W16 W4 W4 W4 W4
struct IUnk_A200_0057A200 { virtual bool QueryInterface(unsigned int, void **); virtual unsigned int AddRef(); virtual unsigned int Release(); };
struct IFire_A200_0057A200 { virtual void f0_0057A200(); };
struct cSC4Fire_A200_0057A200 : IUnk_A200_0057A200, IFire_A200_0057A200 {};
template <class T> struct AutoRef_A200_0057A200 {
    T *p;
    AutoRef_A200_0057A200(const AutoRef_A200_0057A200 &o) : p(o.p) { if (p) p->AddRef(); }
    ~AutoRef_A200_0057A200() { if (p) p->Release(); }
    operator T *() const { return p; }
};
struct OccMgr_A200_0057A200 { W16 W4 W1 virtual void Remove(IFire_A200_0057A200 *, int, int); };
struct Listener_A200_0057A200 { int x; };
struct SimMgr_A200_0057A200 { W4 W4 W4 W1 W1 virtual void RemoveListener(Listener_A200_0057A200 *); };
struct cISC4City_A200_0057A200 { W16 W16 W1 W1 virtual OccMgr_A200_0057A200 *GetOccupantManager(); W16 W16 W4 W1 virtual SimMgr_A200_0057A200 *GetSimulator(); };
extern cISC4City_A200_0057A200 *g_City_b43cec_0057A200;
struct Base_A200_0057A200 { virtual void v0_0057A200(); int pad[2]; };
struct cSC4DisasterInstanceFire_0057A200 : Base_A200_0057A200, Listener_A200_0057A200 {
    char pad[0xe0 - 0x10];
    std::list<AutoRef_A200_0057A200<cSC4Fire_A200_0057A200> > fires;
    char pad2[0xf0 - 0xe4];
    std::set<unsigned long> cells;
    void SendIgnitionMessage_0057A200(IFire_A200_0057A200 *, bool);
    bool KillAllFires();
};
#pragma code_seg(".text$0057A200")
bool cSC4DisasterInstanceFire_0057A200::KillAllFires()
{
    cISC4City_A200_0057A200 *city = g_City_b43cec_0057A200;
    if (!city)
    {
        return false;
    }
    while (!fires.empty())
    {
        std::list<AutoRef_A200_0057A200<cSC4Fire_A200_0057A200> >::iterator it = fires.begin();
        cSC4Fire_A200_0057A200 *f = *it;
        SendIgnitionMessage_0057A200(f, false);
        city->GetOccupantManager()->Remove(f, 1, 0);
        fires.erase(it);
    }
    city->GetSimulator()->RemoveListener(this);
    cells.clear();
    return false;
}
#pragma code_seg()
