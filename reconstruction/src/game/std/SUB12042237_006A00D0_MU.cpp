#include <vector>
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Info { int p[6]; int m18; };
struct G1_006A00D0 { V4 V1 V1 virtual uint vf6(uint, uint, int); };
struct G2_006A00D0 { V4 V4 V4 V1 virtual Info* vf13(uint); };
extern G1_006A00D0* DAT_00b43d08_006A00D0;
extern G2_006A00D0* DAT_00b43d10_006A00D0;
struct cRZRandom_006A00D0 { uint Rand(uint n); };
extern cRZRandom_006A00D0 DAT_00b48630_006A00D0;
struct Pair { uint a; int b; };
typedef std::vector<uint> UV_006A00D0;
typedef uint E;
#define ID(x) (x)
struct Cls_006A00D0 {
  char p0[0x68];
  std::vector<Pair*> pairs;
  uint Pick(std::vector<uint>* list, uint a, uint b);
};
#pragma code_seg(".text$006A00D0")
uint Cls_006A00D0::Pick(std::vector<uint>* list, uint a, uint b)
{
    G2_006A00D0* g2 = DAT_00b43d10_006A00D0;
    uint k = DAT_00b43d08_006A00D0->vf6(a, b, 0);
    UV_006A00D0 v1;
    v1.reserve(list->size());
    UV_006A00D0 v2;
    v2.reserve(list->size());
    uint c1 = 0;
    uint c2 = 0;
    for (std::vector<uint>::iterator it = list->begin(); it != list->end(); ++it)
    {
        E id = ID(*it);
        int t = g2->vf13((uint)id)->m18;
        if (t == 0)
        {
            v1.push_back(id);
            c1++;
        }
        else
        {
            for (std::vector<Pair*>::iterator q = pairs.begin(); q != pairs.end(); ++q)
            {
                if ((*q)->b == t && (*q)->a == k)
                {
                    v2.push_back(id);
                    c2++;
                    break;
                }
            }
        }
    }
    if (c2)
        return (uint)v2[DAT_00b48630_006A00D0.Rand(c2)];
    if (c1)
        return (uint)v1[DAT_00b48630_006A00D0.Rand(c1)];
    return 0;
}
#pragma code_seg()
// submitted: draft8-c; model claude-opus-5-5
