#include <list>
struct cGZPersistResourceKey {
    unsigned type, group, instance;
    cGZPersistResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
struct cIResLoader_007571D0 {
    virtual void v0_007571D0(); virtual void v1_007571D0(); virtual void v2_007571D0(); virtual void v3(); virtual void v4(); virtual void v5_007571D0();
    virtual bool Load(const cGZPersistResourceKey& key, void** out);
};
extern cIResLoader_007571D0* gResLoader_007571D0;
extern bool gLoaded_007571D0[];
extern std::list<int> gIdLists_007571D0[];
extern int gCurrentList_007571D0;
extern void** gTables_007571D0[];
#pragma code_seg(".text$007571D0")
void __cdecl Setup7571D0_007571D0(int t)
{
    if ((t >= 0 || t < 5) && !gLoaded_007571D0[t])
    {
        std::list<int>& l = gIdLists_007571D0[gCurrentList_007571D0];
        cGZPersistResourceKey key(0x7ab50e44, 0x891b0e1a, 0);
        std::list<int>::iterator it = l.begin(), end = l.end();
        int base = t << 8;
        if (it != end)
        {
            do
            {
                int v = *it;
                key.instance = v + base;
                if (!gResLoader_007571D0->Load(key, &gTables_007571D0[t][v]))
                {
                    key.instance = v;
                    gResLoader_007571D0->Load(key, &gTables_007571D0[t][v]);
                }
                ++it;
            } while (it != end);
        }
        gLoaded_007571D0[t] = true;
    }
}
#pragma code_seg()

// submitted: wave5-a; model claude-opus-5-5
