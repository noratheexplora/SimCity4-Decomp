//@@block 006C0BA0
#include <map>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef std::map<unsigned long, unsigned short> TPMap_006C0BA0;
typedef std::vector<TPMap_006C0BA0> TPVec_006C0BA0;
typedef _STL::_Rb_tree_node_base TPB_006C0BA0;
inline TPB_006C0BA0 *TPNext_006C0BA0(TPB_006C0BA0 *n)
{
    if (n->_M_right != 0)
    {
        n = n->_M_right;
        while (n->_M_left != 0)
            n = n->_M_left;
    }
    else
    {
        TPB_006C0BA0 *y = n->_M_parent;
        while (n == y->_M_right)
        {
            n = y;
            y = y->_M_parent;
        }
        if (n->_M_right != y)
            n = y;
    }
    return n;
}
struct TPTotals_006C0BA0 { int n; float a, b, c; };
struct TPSrc_006C0BA0 { V16 V16 V16 V4 V1 V1 virtual TPVec_006C0BA0 *GetTravel(); V4 V4 V1 virtual void GetTotals(TPTotals_006C0BA0 *t); };
struct cSC4Lot_006C0BA0
{
    char pad[0x60];
    TPMap_006C0BA0 travel;
    float f6c, f70, f74;
    void UpdateJobs_006C0BA0();
    void AddTravelPopulation(TPSrc_006C0BA0 *src);
};
#pragma code_seg(".text$006C0BA0")
void cSC4Lot_006C0BA0::AddTravelPopulation(TPSrc_006C0BA0 *src)
{
    TPVec_006C0BA0 *v = src->GetTravel();
    for (TPVec_006C0BA0::iterator vi = v->begin(); vi != v->end(); ++vi)
    {
        for (TPMap_006C0BA0::iterator it = (*vi).begin(); it != (*vi).end(); it._M_node = TPNext_006C0BA0(it._M_node))
        {
            unsigned long key = (*it).first;
            unsigned short n = (*it).second;
            if (travel.find(key) == travel.end())
                travel[key] = n;
            else
                travel[key] += n;
        }
    }
    TPTotals_006C0BA0 t;
    src->GetTotals(&t);
    f6c += t.a;
    f70 += t.b;
    f74 += t.c;
    UpdateJobs_006C0BA0();
}
#pragma code_seg()

