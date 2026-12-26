// Adds an item to every grid cell that its cell rectangle covers, clipped to the grid.
#include <vector>
#include <stdlib.h>
#include <stddef.h>


struct A337 { virtual void v0(); virtual void Del(void *p); };
extern A337 *DAT_00b62674[];
struct Pool337 { void *Alloc(unsigned bytes); };
extern Pool337 POOL_00b62608;
template <class T> struct gm1276_A_5F2F50 {
    typedef T value_type;
    typedef T *pointer;
    typedef const T *const_pointer;
    typedef T &reference;
    typedef const T &const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef gm1276_A_5F2F50<U> other; };
    gm1276_A_5F2F50() {}
    gm1276_A_5F2F50(const gm1276_A_5F2F50 &) {}
    template <class U> gm1276_A_5F2F50(const gm1276_A_5F2F50<U> &) {}
    ~gm1276_A_5F2F50() {}
    T *allocate(size_type n, const void * = 0) { return (T *)POOL_00b62608.Alloc(n * sizeof(T)); }
    void deallocate(T *p, size_type) {
        if (p) {
            unsigned t = ((unsigned char *)p)[-1];
            if (t < 9) DAT_00b62674[t]->Del((char *)p - 4);
            else free((char *)p - 4);
        }
    }
    size_type max_size() const { return size_t(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline gm1276_A_5F2F50<_T2>& __stl_alloc_rebind(gm1276_A_5F2F50<_T1>& __a, const _T2*) { return (gm1276_A_5F2F50<_T2>&)__a; }
template <class _T1, class _T2> inline gm1276_A_5F2F50<_T2> __stl_alloc_create(const gm1276_A_5F2F50<_T1>&, const _T2*) { return gm1276_A_5F2F50<_T2>(); }
}
#endif

template <class T> inline bool operator==(const gm1276_A_5F2F50<T> &, const gm1276_A_5F2F50<T> &) { return true; }
typedef std::vector<unsigned, gm1276_A_5F2F50<unsigned> > OV72;
struct sCellRect { int x1, y1, x2, y2; };
class cGridItem
{
public:
	virtual void vfn_0x00(int);
	short cellCount;       // +0x04
	short field_0x06;
	sCellRect cells;       // +0x08
	void GetCells(int &x1, int &y1, int &x2, int &y2) const { x1 = cells.x1; y1 = cells.y1; x2 = cells.x2; y2 = cells.y2; }
};
struct sGridCell
{
	OV72 items;
	unsigned short flags;
};
class cItemGrid
{
public:
	bool Insert(cGridItem *item, unsigned flags);
private:
	int mItemCount;
	int field_0x04, field_0x08, field_0x0c;
	int mSize;                                              // +0x10
	std::vector<std::vector<sGridCell> > mCells;            // +0x14
};
#pragma code_seg(".text$005F3270")
bool cItemGrid::Insert(cGridItem *item, unsigned flags)
{
	bool inserted = false;
	int x1, y1, x2, y2;
	item->GetCells(x1, y1, x2, y2);
	if (x1 < 0)
		x1 = 0;
	if (y1 < 0)
		y1 = 0;
	if (x2 >= mSize)
		x2 = mSize - 1;
	if (y2 >= mSize)
		y2 = mSize - 1;
	for (int x = x1; x <= x2; ++x)
	{
		for (int y = y1; y <= y2; ++y)
		{
			sGridCell &cell = mCells[x][y];
			cell.items.push_back((unsigned)item);
			++item->cellCount;
			cell.flags |= flags;
			inserted = true;
		}
	}
	if (inserted)
		++mItemCount;
	return inserted;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
