#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct G994_OS_005DAC40 { V4 V1 virtual void WriteBool(bool); V1 V1 V1 virtual void WriteU32(int); };
#pragma code_seg(".text$005DAC40")
G994_OS_005DAC40* __cdecl G994_WriteBVV_005DAC40(G994_OS_005DAC40* s, const std::vector< std::vector<bool> >& v)
{
    s->WriteU32(v.size());
    s->WriteU32(v.size() ? v[0].size() : 0);
    int n = v.size();
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            s->WriteBool(v[i][j]);
    return s;
}
#pragma code_seg()
// submitted: m5-a; model claude-opus-5-5
