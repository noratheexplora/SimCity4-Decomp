//@@block 00697D10
#include <vector>
#include <hash_set>
struct Id_698_00697D10;
extern std::hash_set<unsigned int> g_set_B48598_00697D10;
struct Mgr_697D10_00697D10 {
    void GetAll(std::vector<Id_698_00697D10 *> &out);
};
#pragma code_seg(".text$00697D10")
void Mgr_697D10_00697D10::GetAll(std::vector<Id_698_00697D10 *> &out)
{
    out.clear();
    for (std::hash_set<unsigned int>::iterator it = g_set_B48598_00697D10.begin(); it != g_set_B48598_00697D10.end(); ++it)
    {
        Id_698_00697D10 *v = (Id_698_00697D10 *)*it;
        out.push_back(v);
    }

}
#pragma code_seg()



