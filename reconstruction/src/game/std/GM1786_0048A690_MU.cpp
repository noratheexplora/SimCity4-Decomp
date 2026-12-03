//@@block 0048A690
#include <hash_map>
#include <hash_set>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct HCfg_0048A690 {
    V1 virtual void AddRef(); virtual void Release(); virtual unsigned Id();
    V1 V1 virtual std::vector<unsigned long> *Types();
};
typedef std::hash_map<unsigned, HCfg_0048A690 *> HMap48_0048A690;
typedef std::hash_set<unsigned long> HSet48_0048A690;
extern HMap48_0048A690 g_HMap48_0048A690;   // 0xB216C8
extern HSet48_0048A690 g_HSet48_0048A690;   // 0xB216DC
struct HMgr_0048A690 {
    void FUN_0048a080_0048A690();
    char Register(HCfg_0048A690 *c, char add);
};
#pragma code_seg(".text$0048A690")
char HMgr_0048A690::Register(HCfg_0048A690 *c, char add)
{
    unsigned id = c->Id();
    HMap48_0048A690::iterator it = g_HMap48_0048A690.find(id);
    if (it == g_HMap48_0048A690.end())
    {
        if (add)
        {
            c->AddRef();
            std::vector<unsigned long> *v = c->Types();
            if (v)
            {
                int cnt = v->size();
                for (int i = 0; i < cnt; i++)
                    g_HSet48_0048A690.insert((*v)[i]);
            }
            FUN_0048a080_0048A690();
            g_HMap48_0048A690.insert(HMap48_0048A690::value_type(id, c));
        }
    }
    else if (!add)
    {
        FUN_0048a080_0048A690();
        g_HMap48_0048A690.erase(it);
    }
    else
    {
        (*it).second->Release();
        c->AddRef();
        (*it).second = c;
    }
    return 1;
}
#pragma code_seg()
