#include <hash_map>
struct G260V_006985C0 { double d; };
extern char DAT_00b48584[];
#pragma code_seg(".text$006985C0")
G260V_006985C0 * __stdcall F006985C0(unsigned k)
{
    std::hash_map<unsigned, G260V_006985C0> &m = *(std::hash_map<unsigned, G260V_006985C0>*)DAT_00b48584;
    std::hash_map<unsigned, G260V_006985C0>::iterator it = m.find(k);
    if (it != m.end()) return &it->second;
    return 0;
}
#pragma code_seg()
