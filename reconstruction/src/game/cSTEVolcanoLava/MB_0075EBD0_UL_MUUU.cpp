//@@block 0075EBD0
#include <map>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct M13Eff_0075EBD0_0075EBD0_0075EBD0 { V1 V1 virtual void Release(); V1 virtual void Stop(int); };
struct M13E_0075EBD0_0075EBD0_0075EBD0 { unsigned vtx; M13Eff_0075EBD0_0075EBD0_0075EBD0* eff; };
typedef std::map<int, M13E_0075EBD0_0075EBD0_0075EBD0> M13Map_0075EBD0_0075EBD0_0075EBD0;
typedef _STL::_Rb_tree_node_base M13B_0075EBD0_0075EBD0_0075EBD0;
inline void M13Inc_0075EBD0_0075EBD0_0075EBD0(M13B_0075EBD0_0075EBD0_0075EBD0 *&n)
{
    if (n->_M_right != 0)
    {
        n = n->_M_right;
        while (n->_M_left != 0)
            n = n->_M_left;
    }
    else
    {
        M13B_0075EBD0_0075EBD0_0075EBD0 *y = n->_M_parent;
        while (n == y->_M_right)
        {
            n = y;
            y = y->_M_parent;
        }
        if (n->_M_right != y)
            n = y;
    }
}
struct M13Tree_0075EBD0_0075EBD0_0075EBD0 { void Erase(M13Map_0075EBD0_0075EBD0_0075EBD0::iterator first, M13Map_0075EBD0_0075EBD0_0075EBD0::iterator last); };
struct M13Lava_0075EBD0_0075EBD0_0075EBD0 { char p0[0x118]; M13Map_0075EBD0_0075EBD0_0075EBD0 m118; bool IsGood_0075EBD0_0075EBD0_0075EBD0(int vtx); void UpdateSteamEffects(); };
#pragma code_seg(".text$0075EBD0")
void M13Lava_0075EBD0_0075EBD0_0075EBD0::UpdateSteamEffects()
{
    std::vector<unsigned long> dead;
    {
        M13Map_0075EBD0_0075EBD0_0075EBD0::iterator end = m118.end();
        for (M13Map_0075EBD0_0075EBD0_0075EBD0::iterator it = m118.begin(); it != end; M13Inc_0075EBD0_0075EBD0_0075EBD0(it._M_node))
        {
            if (!IsGood_0075EBD0_0075EBD0_0075EBD0((*it).second.vtx))
            {
                M13Map_0075EBD0_0075EBD0_0075EBD0::iterator c_18;
                c_18 = it;
                (*it).second.eff->Stop(0);
                (*it).second.eff->Release();
                (*c_18).second.eff = 0;
                dead.push_back((*it).first);
            }
        }
    }
    for (std::vector<unsigned long>::iterator p = dead.begin(); p != dead.end(); ++p)
    {
        std::pair<M13Map_0075EBD0_0075EBD0_0075EBD0::iterator, M13Map_0075EBD0_0075EBD0_0075EBD0::iterator> r = m118.equal_range(*p);
        ((M13Tree_0075EBD0_0075EBD0_0075EBD0 *)&m118)->Erase(r.first, r.second);
    }
}
#pragma code_seg()
