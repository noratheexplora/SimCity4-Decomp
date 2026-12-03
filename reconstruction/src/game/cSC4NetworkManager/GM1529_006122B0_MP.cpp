//@@block 006122B0
#include <vector>
struct I61 { virtual void v0(); virtual void AddRef(); };
struct S61 { char pad[0x7c]; std::vector<unsigned int> v; void Register(I61* p); };
#pragma code_seg(".text$006122B0")
void S61::Register(I61* p)
{
    v.push_back(*(unsigned int*)&p);
    p->AddRef();
}
#pragma code_seg()


