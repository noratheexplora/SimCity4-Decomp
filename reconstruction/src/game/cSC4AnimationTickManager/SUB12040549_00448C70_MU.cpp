//@@block 00448C70
#include <hash_set>
#include <list>
struct Tgt_448C70_00448C70 { virtual bool QueryInterface(unsigned long, void **); virtual void AddRef(); virtual void Release(); };
template <class T> struct Al_448C70_00448C70 : std::allocator<T> {
    template <class U> struct rebind { typedef Al_448C70_00448C70<U> other; };
    Al_448C70_00448C70() {}
    template <class U> Al_448C70_00448C70(const Al_448C70_00448C70<U> &) {}
};
struct PtrHash_448C70_00448C70 { size_t operator()(Tgt_448C70_00448C70 *p) const { return (size_t)p >> 2; } };
typedef std::hash_set<Tgt_448C70_00448C70 *, PtrHash_448C70_00448C70, std::equal_to<Tgt_448C70_00448C70 *>, Al_448C70_00448C70<Tgt_448C70_00448C70 *> > Set_448C70_00448C70;
struct Item_448C70_00448C70 {
    bool removed;
    Tgt_448C70_00448C70 *t;
    int n;
    Item_448C70_00448C70(Tgt_448C70_00448C70 *p) { p->AddRef(); removed = false; t = p; n = 0; }
};
struct ATM_448C70_00448C70 {
    virtual void v0_00448C70(); virtual void v1_00448C70(); virtual void v2_00448C70(); virtual void v3(); virtual void v4(); virtual void v5_00448C70();
    virtual bool AddTickableObject_00448C70(Tgt_448C70_00448C70 *, unsigned);
    char p4[0x29];
    bool mInTick;
    char p2e[0x82];
    std::list<Item_448C70_00448C70, Al_448C70_00448C70<Item_448C70_00448C70> > mPending;
    Set_448C70_00448C70 mAll;
    Set_448C70_00448C70 mSets[4];
    bool SetNewPriority(Tgt_448C70_00448C70 *t, unsigned rate);
};
#pragma code_seg(".text$00448C70")
bool ATM_448C70_00448C70::SetNewPriority(Tgt_448C70_00448C70 *t, unsigned rate)
{
    if (mInTick)
    {
        mPending.push_back(Item_448C70_00448C70(t));
        mAll.insert(t);
        return true;
    }
    if (rate == (unsigned)-1)
    {
        for (int i = 3; i >= 0; --i)
        {
            Set_448C70_00448C70::iterator it = mSets[i].find(t);
            if (it != mSets[i].end())
            {
                mSets[i].erase(it);
                t->Release();
                return true;
            }
        }
        return true;
    }
    int idx = rate >= 0xc0 ? 0 : rate >= 0x80 ? 1 : rate >= 0x40 ? 2 : 3;
    Set_448C70_00448C70 &s = mSets[idx];
    Set_448C70_00448C70::iterator it = s.find(t);
    if (it != s.end())
    {
        s.erase(it);
        t->Release();
        return true;
    }
    return AddTickableObject_00448C70(t, (unsigned)-1);
}
#pragma code_seg()
// submitted: wave26-b; model claude-opus-5-5
// fixes-bug: best draft calls AddRef through vtable slot 0 and returns before t->Release() on the found path of rate==-1
