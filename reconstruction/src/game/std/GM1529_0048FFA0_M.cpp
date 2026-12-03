//@@block 0048FFA0
#include <vector>
#include <algorithm>
#pragma code_seg(".text$0048FFA0")
bool __cdecl operator==(const std::vector<unsigned long>& a, const std::vector<unsigned long>& b)
{
    return a.size() == b.size() && std::equal(a.begin(), a.end(), b.begin());
}
#pragma code_seg()


