#include <list>
#include <vector>
#include <hash_map>
class Obj_004B48B0_004B48B0 {
public:
    virtual void v0_004B48B0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void v5_004B48B0(); virtual void v6_004B48B0(); virtual void v7_004B48B0(); virtual void v8_004B48B0();
    virtual bool HasFlag(int f);
    virtual void ClearFlags(unsigned int f);
    virtual void SetFlags(unsigned int f);
};
typedef std::hash_map<int, std::vector<Obj_004B48B0_004B48B0 *> > GMap_004B48B0_004B48B0;
typedef std::hash_map<int, int> SMap_004B48B0_004B48B0;
struct Cell_004B48B0_004B48B0 { Obj_004B48B0_004B48B0 *occ; char pad[0x50]; Cell_004B48B0_004B48B0 *next; };
class NetMap_004B48B0_004B48B0 {
public:
    virtual void s00_004B48B0(); virtual void s01_004B48B0(); virtual void s02_004B48B0(); virtual void s03_004B48B0(); virtual void s04_004B48B0();
    virtual void s05_004B48B0(); virtual void s06_004B48B0(); virtual void s07_004B48B0(); virtual void s08_004B48B0(); virtual void s09_004B48B0();
    virtual void s10_004B48B0(); virtual void s11_004B48B0(); virtual void s12_004B48B0(); virtual void s13_004B48B0(); virtual void s14_004B48B0();
    virtual void s15_004B48B0(); virtual void s16_004B48B0(); virtual void s17_004B48B0(); virtual void s18_004B48B0(); virtual void s19_004B48B0();
    virtual void s20_004B48B0(); virtual void s21_004B48B0(); virtual void s22_004B48B0(); virtual void s23_004B48B0(); virtual void s24_004B48B0();
    virtual void s25_004B48B0(); virtual void s26_004B48B0(); virtual void s27_004B48B0(); virtual void s28_004B48B0(); virtual void s29_004B48B0();
    virtual void s30_004B48B0(); virtual void s31_004B48B0(); virtual void s32_004B48B0(); virtual void s33_004B48B0(); virtual void s34_004B48B0();
    virtual void s35_004B48B0(); virtual void s36_004B48B0(); virtual void s37_004B48B0(); virtual void s38_004B48B0(); virtual void s39_004B48B0();
    virtual void s40_004B48B0(); virtual void s41_004B48B0(); virtual void s42_004B48B0(); virtual void s43_004B48B0(); virtual void s44_004B48B0();
    virtual void s45_004B48B0(); virtual void s46_004B48B0(); virtual void s47_004B48B0();
    virtual void Detach_004B48B0(Obj_004B48B0_004B48B0 *o, int n);
    virtual void Attach_004B48B0(Obj_004B48B0_004B48B0 *o);
    virtual bool Rebuild();
    void Prep_004B48B0(Obj_004B48B0_004B48B0 *o);
    void Restore(int key, const int *val);
    char pad04[0x14];
    Cell_004B48B0_004B48B0 **cells;   // +0x18
    unsigned int w;          // +0x1c
    unsigned int h;          // +0x20
    char f24;
    bool active;             // +0x25
    char pad26[2];
    SMap_004B48B0_004B48B0 saved;     // +0x28
    char pad3c[0xa70 - 0x3c];
    GMap_004B48B0_004B48B0 groups;    // +0xa70
};
#pragma code_seg(".text$004B48B0")
bool NetMap_004B48B0_004B48B0::Rebuild()
{
    if (active)
    {
        for (GMap_004B48B0_004B48B0::const_iterator it = groups.begin(); it != groups.end(); ++it)
        {
            for (Obj_004B48B0_004B48B0 *const *p = (*it).second.begin(); p != (*it).second.end(); ++p)
            {
                Obj_004B48B0_004B48B0 *o = *p;
                o->SetFlags(0x4000);
                o->ClearFlags(0x10000000);
                o->Release();
                Detach_004B48B0(o, 0);
            }
        }
        groups.clear();
        for (SMap_004B48B0_004B48B0::const_iterator it2 = saved.begin(); it2 != saved.end(); ++it2)
        {
            Restore((*it2).first, &(*it2).second);
        }
        std::list<Obj_004B48B0_004B48B0 *> lst;
        unsigned int count = h * w;
        for (unsigned int i = 0; i < count; ++i)
        {
            for (Cell_004B48B0_004B48B0 *c = cells[i]; c; c = c->next)
            {
                if (c->occ)
                {
                    Prep_004B48B0(c->occ);
                    Obj_004B48B0_004B48B0 *o = c->occ;
                    if (o->HasFlag(0x30))
                    {
                        lst.push_back(o);
                        o->AddRef();
                    }
                }
            }
        }
        while (!lst.empty())
        {
            Obj_004B48B0_004B48B0 *o = lst.front();
            Attach_004B48B0(o);
            lst.pop_front();
            o->Release();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004B48B0
// submitted: ploppable-llama; model claude-opus-5-5
