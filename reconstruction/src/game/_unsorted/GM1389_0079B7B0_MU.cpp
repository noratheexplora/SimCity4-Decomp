//@@block 0079B7B0
#include <vector>
struct I79b_0079B7B0 { virtual void v0_0079B7B0(); virtual void AddRef(); };
struct C79b_0079B7B0 { char pad[0xdc]; std::vector<unsigned long> v; int n; void F(I79b_0079B7B0 *x); };
#pragma code_seg(".text$0079B7B0")
void C79b_0079B7B0::F(I79b_0079B7B0 *x)
{
    x->AddRef();
    v.push_back(*(unsigned long *)&x);
    n++;
}
#pragma code_seg()


