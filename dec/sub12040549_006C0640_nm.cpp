//@@block 006C0640
#include <vector>
#include <map>
typedef std::map<unsigned int, int> CapMap_6C0640;
struct Info_6C0640 { char pad[0xc]; std::vector<CapMap_6C0640> maps; bool scaled; };
struct DM_6C0640 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual Info_6C0640 *GetInfo(int); // 0x9c
};
extern DM_6C0640 *gDM_6C0640;
__forceinline std::_Rb_tree_node_base *Next_6C0640(std::_Rb_tree_node_base *n)
{
    if (n->_M_right)
    {
        n = n->_M_right;
        while (n->_M_left)
            n = n->_M_left;
    }
    else
    {
        std::_Rb_tree_node_base *p = n->_M_parent;
        while (n == p->_M_right)
        {
            n = p;
            p = p->_M_parent;
        }
        if (n->_M_right != p)
            n = p;
    }
    return n;
}
__forceinline int FastToInt_6C0640(float f) { float t = f + 12582912.0f; return *(int *)&t - 0x4b400000; }
struct Lot_6C0640 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d();
    virtual int GetKind(int); // 0xb8
    char p4[0x50];
    CapMap_6C0640 *m54;
    char p58[0x7f - 0x58];
    unsigned char mState;
    unsigned short GetCapacity(unsigned int id, bool b);
};
#pragma code_seg(".text$006C0640")
unsigned short Lot_6C0640::GetCapacity(unsigned int id, bool b)
{
    if (b)
    {
        if (mState < 3 || mState > 4)
            return 0;
    }
    else
    {
        if (mState < 3 || mState >= 4)
            return 0;
    }
    DM_6C0640 *dm = gDM_6C0640;
    Info_6C0640 *inf = dm->GetInfo(GetKind(1));
    CapMap_6C0640 *mp = inf->maps.begin();
    unsigned int n = inf->maps.end() - mp;
    unsigned int i = 0;
    CapMap_6C0640::iterator r;
    if (n)
    {
        unsigned int k = id;
        do
        {
            r = mp->find(k);
            if (r != mp->end())
                goto found;
            ++i;
            ++mp;
        } while (i < n);
    }
    return 0;
found:
    {
        CapMap_6C0640::iterator e = mp->end();
        unsigned short cap = (unsigned short)(*r).second;
        float f = 1.0f;
        for (CapMap_6C0640::iterator q = mp->begin(); q != e; q._M_node = Next_6C0640(q._M_node))
        {
            unsigned int k2 = (*q).first;
            if (k2 != id)
            {
                CapMap_6C0640 *m2 = &m54[i];
                r = m2->find(k2);
                if (r != m2->end())
                {
                    float a = (unsigned short)(*r).second;
                    float b = (unsigned short)(*q).second;
                    f -= a / b;
                }
            }
        }
        if (f == 1.0f)
            return cap;
        if (!inf->scaled)
            return 0;
        return (unsigned short)FastToInt_6C0640(cap * f);
    }
}
#pragma code_seg()
// submitted: wave26-b; model claude-opus-5-5
// improves: 006C0640
// cleaner: real std::map<unsigned,int>/vector, no volatile
