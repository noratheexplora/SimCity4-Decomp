#include <vector>
#include <hash_map>
#include <algorithm>
struct V879_00714940 { char pad[0x20]; unsigned short val; };
typedef std::hash_map<unsigned, V879_00714940> H879_00714940;
extern int g879_types_00714940[9];
struct TS879_00714940 {
    char pad[0x178]; H879_00714940 traffic;
    unsigned short GetBackgroundTraffic(unsigned char a, unsigned char b, unsigned char c);
};
#pragma code_seg(".text$00714940")
unsigned short TS879_00714940::GetBackgroundTraffic(unsigned char a, unsigned char b, unsigned char c)
{
    std::vector<unsigned short> v;
    v.resize(6);
    for (int i = 0; i < 9; i++)
    {
        int t = g879_types_00714940[i];
        if (t == 1 || (t > 3 && t <= 5))
        {
            unsigned key = (((((unsigned)c << 8) | (unsigned char)i) << 8 | a) << 8) | b;
            H879_00714940::iterator it = traffic.find(key);
            if (it != traffic.end())
                v[t] += (*it).second.val;
        }
    }
    unsigned short m = 0;
    for (int j = 0; j < 6; j++)
        m = std::max(m, v[j]);
    return m;
}
// submitted: wave17-b; model claude-opus-5-5
