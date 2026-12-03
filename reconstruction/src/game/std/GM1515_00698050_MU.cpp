//@@block 00698050
#include <vector>
#include <hash_set>
struct Id_698_00698050;
extern std::hash_set<unsigned int> g_set_B485B8_00698050;
struct Mgr_698050_00698050 {
    unsigned int GetAll(std::vector<Id_698_00698050 *> &out);
};
#pragma code_seg(".text$00698050")
unsigned int Mgr_698050_00698050::GetAll(std::vector<Id_698_00698050 *> &out)
{
    out.clear();
    for (std::hash_set<unsigned int>::iterator it = g_set_B485B8_00698050.begin(); it != g_set_B485B8_00698050.end(); ++it)
    {
        Id_698_00698050 *v = (Id_698_00698050 *)*it;
        out.push_back(v);
    }
    return g_set_B485B8_00698050.size();
}
#pragma code_seg()



