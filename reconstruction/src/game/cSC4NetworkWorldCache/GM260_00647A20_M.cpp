#include <hash_map>
struct G260M_00647A20 { std::hash_map<unsigned, int> m; int *Get(unsigned k); };
#pragma code_seg(".text$00647A20")
int *G260M_00647A20::Get(unsigned k)
{
    std::hash_map<unsigned, int>::iterator it = m.find(k);
    if (it != m.end()) return &it->second;
    return 0;
}
#pragma code_seg()
