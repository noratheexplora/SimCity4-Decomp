#include <hash_map>
struct G260M_0065EB00 { char pad[0x14]; std::hash_map<unsigned, int> m; bool Get(unsigned k, int *out); };
#pragma code_seg(".text$0065EB00")
bool G260M_0065EB00::Get(unsigned k, int *out)
{
    std::hash_map<unsigned, int>::iterator it = m.find(k);
    if (it != m.end()) { *out = it->second; return true; }
    return false;
}
#pragma code_seg()
