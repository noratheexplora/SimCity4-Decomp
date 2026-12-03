#include <vector>
#include <algorithm>
#include <hash_map>
struct Occ_4B34A0_004B34A0_00697FE0;
typedef std::hash_map<unsigned, std::vector<Occ_4B34A0_004B34A0_00697FE0*> > OccMap_00697FE0;
extern OccMap_00697FE0 DAT_00b48598_00697FE0;
#pragma code_seg(".text$00697FE0")
bool __stdcall F_00697FE0_00697FE0(Occ_4B34A0_004B34A0_00697FE0 *x, unsigned y)
{
if ((unsigned)x == y) return true; OccMap_00697FE0::iterator it = DAT_00b48598_00697FE0.find(y); if (it != DAT_00b48598_00697FE0.end()) { std::vector<Occ_4B34A0_004B34A0_00697FE0*>& v = (*it).second; if (std::find(v.begin(), v.end(), x) != v.end()) return true; } return false;
}
#pragma code_seg()
