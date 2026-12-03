//@@block 00577EF0
// rewrite: cSC4DisasterLayer::ClearDispatchTimers (two id->timer trees)
void __cdecl FUN_0090cf63_00577EF0(void *);
class cRZTimer_00577EF0 {
public:
    ~cRZTimer_00577EF0();
    void Reset();
    int mode, pad;
    unsigned int start, c, elapsed, e;
};
struct TNode_577E_00577EF0 {
    int color;
    TNode_577E_00577EF0 *parent, *left, *right;
    unsigned int key;
    cRZTimer_00577EF0 *val;
};
__forceinline TNode_577E_00577EF0 *TInc_577E_00577EF0(TNode_577E_00577EF0 *n)
{
    if (n->right != 0)
    {
        n = n->right;
        while (n->left != 0)
            n = n->left;
    }
    else
    {
        TNode_577E_00577EF0 *y = n->parent;
        while (n == y->right)
        {
            n = y;
            y = y->parent;
        }
        if (n->right != y)
            n = y;
    }
    return n;
}
struct TTree_577E_00577EF0 {
    TNode_577E_00577EF0 *header;
    unsigned int count;
    int cmp;
    void Free_005776F0_00577EF0(TNode_577E_00577EF0 *n);
    __forceinline void Erase(TNode_577E_00577EF0 *x)
    {
        while (x != 0)
        {
            Free_005776F0_00577EF0(x->right);
            TNode_577E_00577EF0 *y = x->left;
            FUN_0090cf63_00577EF0(x);
            x = y;
        }
    }
    __forceinline void clear()
    {
        if (count != 0)
        {
            Erase(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    }
};
class cSC4DisasterLayer_577EF0_00577EF0 {
public:
    char p0[0x10];
    TTree_577E_00577EF0 mTimersA;
    TTree_577E_00577EF0 mTimersB;
    cRZTimer_00577EF0 mDispatchTimer;
    void ClearDispatchTimers();
};
#pragma code_seg(".text$00577EF0")
void cSC4DisasterLayer_577EF0_00577EF0::ClearDispatchTimers()
{
    TNode_577E_00577EF0 *it;
    for (it = mTimersA.header->left; it != mTimersA.header; it = TInc_577E_00577EF0(it))
        delete it->val;
    mTimersA.clear();
    for (it = mTimersB.header->left; it != mTimersB.header; it = TInc_577E_00577EF0(it))
        delete it->val;
    mTimersB.clear();
    mDispatchTimer.Reset();
}
#pragma code_seg()


