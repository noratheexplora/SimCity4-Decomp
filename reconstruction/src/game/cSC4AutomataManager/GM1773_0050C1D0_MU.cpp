//@@block 0050C1D0
// cSC4AutomataManager::ChooseExemplarByCrimeType (rewrite)
#include <vector>
#include <map>
struct AutoInfo50C_0050C1D0 { char pad0[0xc]; unsigned int flags; char pad10[0x28]; int crimeType; char pad3c[0x30]; };
struct Rnd50C_0050C1D0 { unsigned int RandomUint32Uniform(unsigned int); };
typedef std::vector<unsigned int> IdVec50C_0050C1D0;
typedef std::map<unsigned int, IdVec50C_0050C1D0> IdMap50C_0050C1D0;
class AutoMgr50C_0050C1D0 {
public:
    char pad0[0x50];
    Rnd50C_0050C1D0 rnd;
    char pad54[0xa18 - 0x54];
    AutoInfo50C_0050C1D0* infos;
    char pada1c[0xa24 - 0xa1c];
    IdMap50C_0050C1D0 byType;
    char pada30[0xa44 - 0xa30];
    unsigned int defaultType;
    AutoInfo50C_0050C1D0* ChooseExemplarByCrimeType(unsigned int type, int crimeType, int bit);
};
#pragma code_seg(".text$0050C1D0")
AutoInfo50C_0050C1D0* AutoMgr50C_0050C1D0::ChooseExemplarByCrimeType(unsigned int type, int crimeType, int bit)
{
    unsigned int mask;
    AutoInfo50C_0050C1D0* result = 0;
    mask = 1 << bit;
    {
        IdVec50C_0050C1D0 ids;
        unsigned int key = type ? type : defaultType;
        IdMap50C_0050C1D0::iterator it = byType.find(key);
        if (it != byType.end())
        {
            IdVec50C_0050C1D0::iterator p;
            for (p = it->second.begin(); p != it->second.end(); ++p)
            {
                key = *p;
                AutoInfo50C_0050C1D0* info = &infos[key];
                if (((info->flags) & mask) != 0 && (crimeType == 0 || info->crimeType == crimeType))
                {
                    ids.push_back(key);
                }
            }
            if (!ids.empty())
            {
                result = &infos[ids[rnd.RandomUint32Uniform(ids.size())]];
            }
        }
    }
    return result;
}
#pragma code_seg()
