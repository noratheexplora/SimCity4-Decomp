#include <vector>
void* G20NewArray(unsigned int n);
struct cGZPersistResourceKey { unsigned int type, group, instance; cGZPersistResourceKey() {} cGZPersistResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {} };
struct cIGZPersistResource { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void* GetProps(); };
struct cIGZPersistResourceManager { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release();
    virtual bool GetResource(const cGZPersistResourceKey& key, unsigned int iid, cIGZPersistResource** out, int a, int b); };
extern cIGZPersistResourceManager* gResMgr;
extern int gDefaultPort;
struct PortInfo {
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    char state;
    std::vector<std::vector<int> > lots;  // +0x24, sized by Init (0x464300)
    PortInfo() : a(0), b(-1), c(0), d(gDefaultPort), e(0), f(0), g(0), state(2) {}
    virtual ~PortInfo();
    void* operator new(unsigned int n) { return G20NewArray(n); }
    bool Init(int index, void* props);
};
struct cSC4PortDeveloper {
    char pad[0x48];
    std::vector<PortInfo*> ports;
    std::vector<unsigned int> portIds;
    bool LoadPort(int index);
};
// @place 006EA740 ?LoadPort@cSC4PortDeveloper@@QAE_NH@Z
bool cSC4PortDeveloper::LoadPort(int index)
{
    bool ok = false;
    cIGZPersistResource* res = 0;
    unsigned int inst = portIds[index];
    if (gResMgr->GetResource(cGZPersistResourceKey(0x6534284a, 0x67cd5fa1, inst), 0xa52160f5, &res, 0, 0)) {
        void* props = res->GetProps();
        PortInfo* p = new PortInfo;
        if (p) {
            p->Init(index, props);
            ports.push_back(p);
            ok = true;
        }
        res->Release();
    }
    return ok;
}
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006EA740
