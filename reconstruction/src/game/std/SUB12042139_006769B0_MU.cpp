#include <map>
#include <string>
#include <iterator>
typedef std::map<std::string, int> M75_006769B0;
#pragma code_seg(".text$006769B0")
M75_006769B0::iterator UpperBound75_006769B0(M75_006769B0::iterator first, M75_006769B0::iterator last, const char* const& val)
{
    int len = std::distance(first, last);
    while (len > 0)
    {
        int half = len >> 1;
        M75_006769B0::iterator mid = first;
        std::advance(mid, half);
        bool less;
        {
            std::string s(val);
            less = s.compare(0, s.size(), (*mid).first, 0, s.size()) < 0;
        }
        if (less)
            len = half;
        else
        {
            first = mid;
            ++first;
            len = len - half - 1;
        }
    }
    return first;
}
#pragma code_seg()
// submitted: draft6-a; model claude-opus-5-5
