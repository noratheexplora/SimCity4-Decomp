//@@block 005F40B0
#include <vector>

// Allocator of the integrated vector<tGridCell>::_M_fill_insert (005F3C30).
struct cPool { virtual void v0(); virtual void Del(void *p); };
extern cPool *DAT_00b62674[];
extern "C" void __cdecl FUN_009f015b(void *p);
struct cPoolHeap { void *Alloc(unsigned n); };
extern cPoolHeap DAT_00b62608;
inline void PoolFree(void *p)
{
    unsigned char *q = (unsigned char *)p - 4;
    unsigned t = q[3];
    if (t < 9)
        DAT_00b62674[t]->Del(q);
    else
        FUN_009f015b(q);
}
template <class T> struct cPoolAllocator {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cPoolAllocator<U> other; };
    cPoolAllocator() {}
    cPoolAllocator(const cPoolAllocator &) {}
    template <class U> cPoolAllocator(const cPoolAllocator<U> &) {}
    ~cPoolAllocator() {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)DAT_00b62608.Alloc(n * sizeof(T)); }
    void deallocate(pointer p, size_type) { PoolFree(p); }
    size_type max_size() const { return size_t(-1) / sizeof(T); }
    void construct(pointer p, const T &v) { new (p) T(v); }
    void destroy(pointer p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cPoolAllocator<T> &, const cPoolAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cPoolAllocator<T> &, const cPoolAllocator<U> &) { return false; }

// The game's STLport takes the fill value of resize by reference (0x5F4040 receives a pointer);
// the shared header takes it by value.
template <class T> struct cGameVector : std::vector<T>
{
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};

struct tGridCell
{
	tGridCell() : flags(0) {}
	std::vector<int, cPoolAllocator<int> > items;
	short flags;
};
typedef cGameVector<tGridCell> tGridRow;

// Class and member names are inferred from this function.
class cCellGrid
{
public:
	bool Init(float width, float cellSize);

	int field_0x00;
	float mWidth;
	float mCellSize;
	float mInverseCellSize;
	int mCount;
	cGameVector<tGridRow> mRows;
};

#pragma code_seg(".text$005F40B0")
bool cCellGrid::Init(float width, float cellSize)
{
	float inverse = 1.0f / cellSize;
	int count = (int)(width * inverse + 0.1);
	mInverseCellSize = inverse;
	mWidth = width;
	mCellSize = cellSize;
	mCount = count;
	mRows.resize(count);
	int rows = mCount;
	for (int i = 0; i < rows; ++i)
		mRows[i].resize(mCount);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
