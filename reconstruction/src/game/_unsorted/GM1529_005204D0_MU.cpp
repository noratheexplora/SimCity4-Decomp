//@@block 005204D0
#include <hash_map>
struct KE52_005204D0 { int x; KE52_005204D0& operator=(const KE52_005204D0& o); };
struct S52 { char pad[0x70]; std::hash_map<unsigned char, KE52_005204D0> m; bool Get(unsigned char k, KE52_005204D0& out); };
#pragma code_seg(".text$005204D0")
bool S52::Get(unsigned char k, KE52_005204D0& out)
{
    std::hash_map<unsigned char, KE52_005204D0>::iterator it = m.find(k);
    if (it != m.end())
    {
        out = (*it).second;
        return true;
    }
    return false;
}
#pragma code_seg()


