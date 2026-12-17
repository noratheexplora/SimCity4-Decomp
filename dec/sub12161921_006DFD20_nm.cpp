#include <new>
#include <list>
#include <vector>
#include <algorithm>
struct Obj_006DFD20 { virtual void v0(); virtual void AddRef(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int GetProps(); virtual int GetType(); };
typedef std::list<Obj_006DFD20 *> ObjListBase_006DFD20;
struct ObjList_006DFD20 : ObjListBase_006DFD20 {
    _Node *AllocNode(int n, int hint); // 0x00413DD0
    __forceinline void PushBack(Obj_006DFD20 *const &x)
    {
        _STL::_List_node_base *pos = this->_M_node._M_data;
        _Node *tmp = AllocNode(1, 0);
        new (&tmp->_M_data) value_type(x);
        _STL::_List_node_base *prev = pos->_M_prev;
        tmp->_M_prev = prev;
        tmp->_M_next = pos;
        prev->_M_next = tmp;
        pos->_M_prev = tmp;
    }
};
struct S_006DFD20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void GetRange(Obj_006DFD20 *o, int, unsigned *start, unsigned *len);
    char pad_0x04[0x18];
    ObjList_006DFD20 list;
    long f20;
    unsigned f24;
    void DoOccupantInserted(Obj_006DFD20 *o);
};
extern "C" void __cdecl F5fd450_006DFD20(int, unsigned, int *);
extern "C" void __cdecl F5fe3c0_006DFD20(int, unsigned, unsigned);
#pragma code_seg(".text$006DFD20")
void S_006DFD20::DoOccupantInserted(Obj_006DFD20 *o)
{
    if (o->GetType() != 0x278128a0)
        return;
    int cnt = 0;
    F5fd450_006DFD20(o->GetProps(), 0xcc0b0705, &cnt);
    if (cnt <= 0)
        return;
    unsigned bits = 0;
    o->AddRef();
    list.PushBack(o);
    GetRange(o, 0, 0, &bits);
    F5fe3c0_006DFD20(o->GetProps(), 0xec0b0709, (1 << bits) - 1);
    unsigned &lim = f24;
    std::vector<bool> used(lim, false);
    for (ObjListBase_006DFD20::iterator it = list.begin(); it != list.end(); ++it)
    {
        if (*it != o)
        {
            unsigned start, len;
            GetRange(*it, 0, &start, &len);
            for (unsigned i = 0; i < len; i++)
                used[i + start] = true;
        }
    }
    unsigned e;
    for (e = 1; e < lim; )
    {
        unsigned j;
        for (j = 0; j < bits; j++)
            if (used[j + e])
                break;
        if (j >= bits)
            break;
        e += j + 1;
    }
    F5fe3c0_006DFD20(o->GetProps(), 0xac0b070e, e);
    lim = std::max(lim, bits + e);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006DFD20
