//@@block 00697C50
#include <vector>
#include <hash_set>
struct Id_00697C50_00697C50;
extern std::hash_set<unsigned int> g_set_B48548_00697C50_00697C50;
struct Mgr_00697C50_00697C50 {
    void GetAll(std::vector<Id_00697C50_00697C50 *> &out);
};
#pragma code_seg(".text$00697C50")
void Mgr_00697C50_00697C50::GetAll(std::vector<Id_00697C50_00697C50 *> &out)
{
    out.clear();
    for (std::hash_set<unsigned int>::iterator it = g_set_B48548_00697C50_00697C50.begin(); it != g_set_B48548_00697C50_00697C50.end(); ++it)
    {
        Id_00697C50_00697C50 *v = (Id_00697C50_00697C50 *)*it;
        out.push_back(v);
    }

}
#pragma code_seg()



