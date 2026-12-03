//@@block 00698180
#include <vector>
#include <hash_set>
struct Id_698_00698180;
extern std::hash_set<unsigned int> g_set_B485CC_00698180;
struct Mgr_698180_00698180 {
    unsigned int GetAll(std::vector<Id_698_00698180 *> &out);
};
#pragma code_seg(".text$00698180")
unsigned int Mgr_698180_00698180::GetAll(std::vector<Id_698_00698180 *> &out)
{
    out.clear();
    for (std::hash_set<unsigned int>::iterator it = g_set_B485CC_00698180.begin(); it != g_set_B485CC_00698180.end(); ++it)
    {
        Id_698_00698180 *v = (Id_698_00698180 *)*it;
        out.push_back(v);
    }
    return g_set_B485CC_00698180.size();
}
#pragma code_seg()



