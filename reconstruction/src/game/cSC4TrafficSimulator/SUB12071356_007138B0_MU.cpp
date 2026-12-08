#include <set>
#include <map>
#include <vector>
typedef unsigned short ushort;
struct Obj_7138_007138B0 { virtual void s0_007138B0(); virtual void s1(); virtual void Release(); };
struct Cell_7138_007138B0 { ushort a; ushort id; int x; };
struct Grid_007138B0 {
    char p0[0x88];
    std::vector<Cell_7138_007138B0> rows[4];
    std::map<ushort, Obj_7138_007138B0*> objs;
    char pc0[0x194 - 0xc4];
    int count;
    void Sweep();
};
#pragma code_seg(".text$007138B0")
void Grid_007138B0::Sweep()
{
    std::set<ushort> used;
    for (int r = 0; r < 4; r++)
        for (int i = 0; i < count; i++)
            if (rows[r][i].id != 0)
                used.insert(rows[r][i].id);
    std::map<ushort, Obj_7138_007138B0*>::iterator it;
    for (it = objs.begin(); it != objs.end(); )
    {
        if (used.find(it->first) == used.end())
        {
            it->second->Release();
            std::map<ushort, Obj_7138_007138B0*>::iterator nx = it;
            ++nx;
            objs.erase(it);
            it = nx;
        }
        else
            ++it;
    }
}
#pragma code_seg()
// submitted: m5-a; model claude-opus-5-5
