#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder { V1 virtual void AddRef(); };
bool __cdecl GetPropertyValue(cISCPropertyHolder*, unsigned long, float&);
bool __cdecl GetPropertyValue(cISCPropertyHolder*, unsigned long, unsigned long&);
void __cdecl SetPropertyValue(cISCPropertyHolder*, unsigned long, unsigned long);
void* __cdecl op_new_5e55e0(unsigned);
struct cSCPropertyHolder : cISCPropertyHolder { cSCPropertyHolder(); char pad[0x10]; static void* operator new(unsigned n) { return op_new_5e55e0(n); } };
struct IPHO { V1 V1 V1 virtual cISCPropertyHolder* f0c(); };
struct IOther { V4 V1 virtual void f14(unsigned long&, unsigned long&); V16 V16 V4 V1 virtual bool fac(); };
struct IConn { V8 V1 virtual IOther* f24(); };
struct INetMgr { V8 V1 V1 V1 virtual IConn* f2c(int, int, int); V1 virtual IPHO* f34(IConn*); };
extern INetMgr* g_b43d8c;
struct TNC { unsigned short flags; unsigned short id; float f4; };
typedef std::map<unsigned short, cISCPropertyHolder*> HolderMap;
struct cSC4TrafficSimulator {
    char p0[0xb8];
    HolderMap mHolders;
    char pc0[0xc54 - 0xb8 - sizeof(HolderMap)];
    float c54;
    TNC* GetTrafficNeighborConnection(int, int);
    void AddNeighborConnection(int dir, int a2, int a3);
};
#pragma code_seg(".text$007153C0")
void cSC4TrafficSimulator::AddNeighborConnection(int dir, int a2, int a3)
{
    IConn* c = g_b43d8c->f2c(dir, a2, a3);
    if (!c)
        return;
    TNC* t = GetTrafficNeighborConnection(a2, a3);
    if (!t)
        return;
    t->flags |= (unsigned short)(1 << dir);
    float v = c54;
    IPHO* ph = g_b43d8c->f34(c);
    if (ph)
        GetPropertyValue(ph->f0c(), 0xca947077, v);
    if (t->f4 < v)
        t->f4 = v;
    IOther* o = c->f24();
    if (o && o->fac())
    {
        unsigned long x, y;
        o->f14(x, y);
        HolderMap::iterator e = mHolders.end();
        for (HolderMap::iterator it = mHolders.begin(); it != e; ++it)
        {
            cISCPropertyHolder* h = (*it).second;
            unsigned long p, q;
            if (GetPropertyValue(h, 0x4a23576b, p) && GetPropertyValue(h, 0x4a23576c, q) && p == x && q == y)
            {
                t->id = (*it).first;
                return;
            }
        }
        cISCPropertyHolder* nh = new cSCPropertyHolder;
        nh->AddRef();
        SetPropertyValue(nh, 0x4a23576b, x);
        SetPropertyValue(nh, 0x4a23576c, y);
        unsigned short id = 1;
        const HolderMap& cm = mHolders;
        while (cm.find(id) != cm.end())
            id++;
        t->id = id;
        mHolders[id] = nh;
    }
    else
        t->id = 0;
}
#pragma code_seg()
// submitted: wave14-d; model claude-opus-5-5
// improves: 007153C0
// cleaner: real std::map<ushort,cISCPropertyHolder*>, inline const find, cached end; loose distance 0, only v/it dead-param-slot swap left
