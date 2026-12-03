//@@block 0063B1A0
// rewrite of cSC4NetworkTool::RemoveHighwayIntersectionPiecesFromSetOfCellsToBeSolved
#include <vector>
#include <hash_map>
#include <hash_set>
struct K63_P_0063B1A0 { int x, z; };
struct K63_Rule_0063B1A0 { char pad[0x4c]; std::vector<K63_P_0063B1A0> cells; };
typedef std::hash_map<unsigned long, K63_Rule_0063B1A0> K63_Map_0063B1A0;
extern K63_Map_0063B1A0 g63_map_0063B1A0;
typedef std::hash_set<unsigned long> K63_Set_0063B1A0;
struct K63_E_0063B1A0 { unsigned long rule; int x; int z; int pad[2]; int order; int pad2; std::vector<unsigned long> cells; };
struct K63_T_0063B1A0 {
    char pad[0x78]; int f78; char pad2[0xcc - 0x7c];
    std::vector<K63_E_0063B1A0> pieces;
    void Remove(K63_Set_0063B1A0 &set);
};
#pragma code_seg(".text$0063B1A0")
void K63_T_0063B1A0::Remove(K63_Set_0063B1A0 &set)
{
    std::vector<K63_E_0063B1A0>::iterator it = pieces.begin();
    std::vector<K63_E_0063B1A0>::iterator end = pieces.end();
    for (; it != end; ++it)
    {
        if (it->order >= f78)
        {
            return;
        }
        int long k = it->rule;
        K63_Rule_0063B1A0 &rule = g63_map_0063B1A0[k];
        std::vector<K63_P_0063B1A0>::iterator p = rule.cells.begin();
        std::vector<K63_P_0063B1A0>::iterator pe = rule.cells.end();
        for (; p != pe; ++p)
        {
            unsigned long key = ((it->z + p->z) << 16) + it->x + p->x;
            if (set.find(key) != set.end())
            {
                set.erase(key);
            }
            it->cells.push_back(key);
        }
    }
}
#pragma code_seg()
