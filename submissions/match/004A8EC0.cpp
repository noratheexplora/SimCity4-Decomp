// Moves the neighbour deals of one region city from one list to another. 0x004A8EC0
#include <new>
#include <list>
#include <vector>

class cIGZUnknown
{
public:
    virtual bool QueryInterface(unsigned int iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
};
class cISC4NeighborDeal : public cIGZUnknown
{
public:
    virtual void vfn_0x0c();
    virtual void GetRegionCellOnCitySideOfConnection(int *x, int *z);          // +0x10
    virtual void vfn_0x14();
    virtual void GetRegionCellOnOtherSideOfConnection(int *x, int *z);         // +0x18
};

template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount(T *object) : p(object) { p->AddRef(); }
    cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { p->AddRef(); }
    ~cRZAutoRefCount() { p->Release(); }
    operator T *() const { return p; }

private:
    T *p;
};

typedef cRZAutoRefCount<cISC4NeighborDeal> DealRef;

// codegen-only: the two PushBack members below are push_back of the STL containers with __forceinline. The binary expands every
// call; the plain push_back of std::list and std::vector stays a call here (137 lines off, as plain inline members also 137).
struct DealList : std::list<DealRef>
{
    _Node *AllocateNode(int count, int hint);           // 0x00420FD0, allocate() of the list's allocator
    iterator Erase(iterator position);                  // 0x004216E0
    __forceinline void PushBack(const value_type &value)
    {
        _STL::_List_node_base *end = this->_M_node._M_data;
        _Node *node = AllocateNode(1, 0);
        new (&node->_M_data) value_type(value);
        _STL::_List_node_base *last = end->_M_prev;
        node->_M_next = end;
        node->_M_prev = last;
        last->_M_next = node;
        end->_M_prev = node;
    }
};
struct DealIteratorVector : std::vector<DealList::iterator>
{
    __forceinline void PushBack(const value_type &value)
    {
        if (this->_M_finish != this->_M_end_of_storage._M_data)
        {
            _STL::_Construct(this->_M_finish, value);
            ++this->_M_finish;
        }
        else
            _M_insert_overflow(this->_M_finish, value, _STL::__false_type(), 1UL, true);   // 0x005BFE60
    }
};

class cSC4RegionCityGrid
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void **Lookup(int x, int z);                // +0x2c, cell of the grid: the city that covers it
};
class cISC4App
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual cSC4RegionCityGrid *GetRegion();          // +0x8c
    virtual void *GetRegionalCity();                     // +0x90
};
extern void *DAT_00b43cec;
extern void *DAT_00b43d8c;
extern cISC4App *DAT_00b43c94;

class cSC4RegionalCity
{
public:
    void ExtractLocalDeals(DealList *deals, DealList *localDeals, bool removeLocal);
};

#pragma code_seg(".text$004A8EC0")
void cSC4RegionalCity::ExtractLocalDeals(DealList *deals, DealList *localDeals, bool removeLocal)
{
    if (DAT_00b43cec && DAT_00b43d8c)
    {
        cSC4RegionCityGrid *grid = DAT_00b43c94->GetRegion();
        void *currentCity = DAT_00b43c94->GetRegionalCity();
        DealList::iterator it = deals->begin();
        DealIteratorVector toErase;
        for (; it != deals->end(); ++it)
        {
            cISC4NeighborDeal *deal = *it;
            int x, z;
            deal->GetRegionCellOnCitySideOfConnection(&x, &z);
            void **first = grid->Lookup(x, z);
            deal->GetRegionCellOnOtherSideOfConnection(&x, &z);
            void **second = grid->Lookup(x, z);
            if (first && second)
            {
                if ((this != currentCity && ((*first == currentCity && *second == this) || (*first == this && *second == currentCity)))
                    || (this == currentCity && (*first == currentCity || *second == currentCity)))
                {
                    localDeals->PushBack(deal);
                    if (removeLocal)
                        toErase.PushBack(it);
                }
            }
            else
            {
                toErase.PushBack(it);              // one end lies outside the region
            }
        }
        while (!toErase.empty())
        {
            deals->Erase(toErase.back());
            toErase.pop_back();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
