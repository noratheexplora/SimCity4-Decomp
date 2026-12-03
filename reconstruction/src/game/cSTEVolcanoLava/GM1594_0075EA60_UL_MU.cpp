//@@block 0075EA60
#include <map>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct K10Dec_0075EA60 { V1 V1 virtual void Release(); V1 V1 virtual void Set(int, int, float, int); };
struct K10E_0075EA60 { K10Dec_0075EA60 *dec; unsigned int time; };
typedef std::map<int, K10E_0075EA60> K10Map_0075EA60;
extern unsigned int DAT_00b0d78c_0075EA60;
extern int DAT_00b0d794_0075EA60;
struct K10Tree_0075EA60 { void Erase(K10Map_0075EA60::iterator first, K10Map_0075EA60::iterator last); };
struct K10T_0075EA60 { char pad[0x124]; K10Map_0075EA60 m; void f(unsigned int); };
typedef _STL::_Rb_tree_node_base K10B_0075EA60;
inline void K10Inc_0075EA60(K10B_0075EA60 *&n)
{
    if (n->_M_right != 0)
    {
        n = n->_M_right;
        while (n->_M_left != 0)
            n = n->_M_left;
    }
    else
    {
        K10B_0075EA60 *y = n->_M_parent;
        while (n == y->_M_right)
        {
            n = y;
            y = y->_M_parent;
        }
        if (n->_M_right != y)
            n = y;
    }
}
#pragma code_seg(".text$0075EA60")
void K10T_0075EA60::f(unsigned int dt)
{
    std::vector<unsigned long> dead;
    K10Map_0075EA60::iterator end = m.end();
    for (K10Map_0075EA60::iterator it = m.begin(); it != end; K10Inc_0075EA60(it._M_node))
    {
        if (((*it).second.time += dt) >= DAT_00b0d78c_0075EA60)
        {
            dead.push_back((*it).first);
            (*it).second.dec->Set(DAT_00b0d794_0075EA60, 1, 1.0f, 0);
            (*it).second.dec->Release();
        }
    }
    for (std::vector<unsigned long>::iterator p = dead.begin(); p != dead.end(); ++p)
    {
        std::pair<K10Map_0075EA60::iterator, K10Map_0075EA60::iterator> r = m.equal_range(*p);
        ((K10Tree_0075EA60 *)&m)->Erase(r.first, r.second);
    }
}
#pragma code_seg()


