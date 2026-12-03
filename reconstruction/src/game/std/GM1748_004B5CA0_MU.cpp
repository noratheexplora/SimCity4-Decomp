#include <string>
#include <algorithm>
#pragma code_seg(".text$004B5CA0")
bool G1748Less_4B5CA0_004B5CA0(const std::string *a, const std::string *b)
{
    return std::string::_M_compare(a->begin(), a->end(), b->begin(), b->end()) < 0;
}
#pragma code_seg()
