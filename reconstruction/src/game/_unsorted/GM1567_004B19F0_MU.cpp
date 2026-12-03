//@@block 004B19F0
// rewrite of cSC4TrafficNetworkMap occupant-add helper (004B19F0)
#include <hash_map>
#include <list>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Occ_4B19F0_004B19F0 {
    V1 virtual int AddRef();
    V16 V16 V16 V4 V4 V1
    virtual int GetType();
};
struct Lt_4B19F0_004B19F0 { int type; bool on; float a; float b; float cur; };
struct Isect_4B19F0_004B19F0 {
    Lt_4B19F0_004B19F0 lt[4];
    char pad[0x10];
    std::list<Occ_4B19F0_004B19F0 *> occ;
    bool dirty;
};
struct Cell_4B19F0_004B19F0 { unsigned id; char p[0x50]; Cell_4B19F0_004B19F0 *next; };
typedef std::hash_map<unsigned, Isect_4B19F0_004B19F0> Map_4B19F0_004B19F0;
struct Net_4B19F0_004B19F0 {
    V4 V4 V4 V1 V1 virtual Cell_4B19F0_004B19F0 *f14(int, int);
    char p0[0x24];
    Map_4B19F0_004B19F0 map;
    void FUN_004ae850_004B19F0(unsigned, Isect_4B19F0_004B19F0 *, bool);
    void AddOccupant(Occ_4B19F0_004B19F0 *o, int x, int z);
};
#pragma code_seg(".text$004B19F0")
void Net_4B19F0_004B19F0::AddOccupant(Occ_4B19F0_004B19F0 *o, int x, int z)
{
    Map_4B19F0_004B19F0::iterator it;
    for (Cell_4B19F0_004B19F0 *c = f14(x, z); c; c = c->next)
    {
        it = map.find(c->id);
        if (it != map.end())
        {
            Isect_4B19F0_004B19F0 &v = (*it).second;
            if (std::find(v.occ.begin(), v.occ.end(), o) == v.occ.end())
            {
                bool b;
                if (o->GetType() == 0x10)
                {
                    v.occ.push_front(o);
                    b = true;
                }
                else
                {
                    v.occ.push_back(o);
                    b = v.occ.size() == 1;
                }
                o->AddRef();
                if (b)
                {
                    for (int k = 0; k < 4; k++)
                    {
                        if (v.lt[k].on)
                        {
                            v.dirty = true;
                        }
                        v.lt[k].on = false;
                    }
                    if (v.dirty)
                    {
                        FUN_004ae850_004B19F0((*it).first, &v, false);
                    }
                }
            }
        }
    }
}
#pragma code_seg()



