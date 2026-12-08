#include <hash_map>
struct PIPt { float x, y, z; };
struct PIVal { PIPt *pt; PIPt *pe; PIPt *pcap; int f0c; unsigned char flags; };
typedef std::hash_map<unsigned, PIVal> PIMap;
struct cSC4PathInfo {
    virtual void v0();
    int vp04;
    char pad08[0x14];
    PIMap set;
    PIVal *Q_0053DD30(unsigned k, int *out);
};
#pragma code_seg(".text$0053DD30")
PIVal *cSC4PathInfo::Q_0053DD30(unsigned k, int *out)
{
    PIVal *r = 0;
    PIMap::iterator it = set.find(k);
    if (it != set.end())
    {
        r = &(*it).second;
        if (out)
            *out = r->f0c;
    }
    return r;
}
#pragma code_seg()
// submitted: wave6-b; model claude-opus-5-5
