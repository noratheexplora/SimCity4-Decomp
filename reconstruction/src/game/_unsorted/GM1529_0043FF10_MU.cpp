//@@block 0043FF10
#include <vector>
struct S43_0043FF10 { char pad[0xe0]; std::vector<unsigned long> v; bool Has(unsigned long x); };
#pragma code_seg(".text$0043FF10")
bool S43_0043FF10::Has(unsigned long x)
{
    for (unsigned i = 0; i < v.size(); i++)
        if (v[i] == x)
            return true;
    return false;
}
#pragma code_seg()


