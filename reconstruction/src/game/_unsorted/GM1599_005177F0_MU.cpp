//@@block 005177F0
#include <hash_map>
#include <list>
struct G171_O_005177F0_005177F0 {
    virtual void v00_005177F0(); virtual void v04_005177F0(); virtual void v08_005177F0(); virtual void v0c_005177F0();
    virtual void v10_005177F0(); virtual void v14_005177F0(); virtual void v18_005177F0(); virtual void v1c_005177F0();
    virtual void v20_005177F0(); virtual void v24_005177F0(); virtual void v28_005177F0(); virtual void v2c_005177F0();
    virtual void v30_005177F0(); virtual void v34_005177F0(); virtual void v38_005177F0(); virtual void v3c_005177F0();
    virtual void v40_005177F0(); virtual void v44_005177F0(); virtual void v48_005177F0(); virtual void v4c_005177F0();
    virtual void v50_005177F0(); virtual void v54_005177F0(); virtual void v58_005177F0(); virtual void v5c_005177F0();
    virtual void v60_005177F0(); virtual void v64_005177F0(); virtual void v68_005177F0(); virtual void v6c();
};
typedef std::list<G171_O_005177F0_005177F0 *> G171_L_005177F0_005177F0;
typedef std::hash_map<unsigned long, G171_L_005177F0_005177F0> G171_M_005177F0_005177F0;
struct G171_T_005177F0_005177F0 {
    char pad[0x58];
    G171_M_005177F0_005177F0 m;
    void ForAll();
};
#pragma code_seg(".text$005177F0")
void G171_T_005177F0_005177F0::ForAll()
{
    G171_M_005177F0_005177F0::iterator it;
    for (it = m.begin(); it != m.end(); ++it)
    {
        G171_L_005177F0_005177F0 &l = (*it).second;
        for (G171_L_005177F0_005177F0::iterator i = l.begin(); i != l.end(); ++i)
            (*i)->v6c();
    }
}
#pragma code_seg()




