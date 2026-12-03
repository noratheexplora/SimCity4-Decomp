//@@block 006F21C0
#include <vector>
struct O_6F21C0_006F21C0 { virtual void a0_006F21C0(); virtual void AddRef(); };
struct S_6F21C0_006F21C0 {
    char pad[0xa04];
    std::vector<O_6F21C0_006F21C0 *> v;
    void Add(O_6F21C0_006F21C0 *o);
};
#pragma code_seg(".text$006F21C0")
void S_6F21C0_006F21C0::Add(O_6F21C0_006F21C0 *o)
{
    o->AddRef();
    v.push_back(o);
}
#pragma code_seg()


