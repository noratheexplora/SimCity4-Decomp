#include <vector>
#include <algorithm>
struct G98_005E9950_005E9950 { char p[0xc]; std::vector<unsigned> v; bool IsOccupantTypeIncluded(unsigned t); };
#pragma code_seg(".text$005E9950")
bool G98_005E9950_005E9950::IsOccupantTypeIncluded(unsigned t)
{
    if (v.empty()) return true;
    for (std::vector<unsigned>::iterator it = v.begin(); it != v.end(); ++it)
        if (t == *it) return true;
    return false;
}
#pragma code_seg()
