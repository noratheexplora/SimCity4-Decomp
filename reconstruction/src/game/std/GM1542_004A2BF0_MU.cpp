//@@block 004A2BF0
#include <vector>
#include <hash_set>
struct Id_004A2BF0_004A2BF0;
extern std::hash_set<unsigned int> g_set_B21760_004A2BF0_004A2BF0;
struct Mgr_004A2BF0_004A2BF0 {
    void GetAll(std::vector<Id_004A2BF0_004A2BF0 *> &out);
};
#pragma code_seg(".text$004A2BF0")
void Mgr_004A2BF0_004A2BF0::GetAll(std::vector<Id_004A2BF0_004A2BF0 *> &out)
{
    out.clear();
    for (std::hash_set<unsigned int>::iterator it = g_set_B21760_004A2BF0_004A2BF0.begin(); it != g_set_B21760_004A2BF0_004A2BF0.end(); ++it)
    {
        Id_004A2BF0_004A2BF0 *v = (Id_004A2BF0_004A2BF0 *)*it;
        out.push_back(v);
    }

}
#pragma code_seg()



