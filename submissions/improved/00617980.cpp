#include <algorithm>
#include <vector>

struct cAllocatorLock                                   // global lock of the small block pool
{
	virtual void vfn_0x00();
	virtual void Lock();
	virtual void Unlock();
};
struct cSmallBlockPool
{
	void *Alloc(unsigned int size);                     // 0x5B9FC0
};
extern char DAT_00b62698[];                             // the cAllocatorLock
extern cSmallBlockPool DAT_00b626a0;

template <class T> struct cPoolAllocator
{
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cPoolAllocator<U> other; };
	cPoolAllocator() {}
	template <class U> cPoolAllocator(const cPoolAllocator<U> &) {}
	T *allocate(size_type count, const void * = 0)
	{
		reinterpret_cast<cAllocatorLock *>(DAT_00b62698)->Lock();
		T *block = static_cast<T *>(DAT_00b626a0.Alloc(count * sizeof(T)));
		reinterpret_cast<cAllocatorLock *>(DAT_00b62698)->Unlock();
		return block;
	}
	void deallocate(T *block, size_type count);         // 0x614380
	size_type max_size() const { return size_type(-1) / sizeof(T); }
	void construct(T *p, const T &value) { new (p) T(value); }
	void destroy(T *p) { p->~T(); }
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class T1, class T2> inline cPoolAllocator<T2> &__stl_alloc_rebind(cPoolAllocator<T1> &a, const T2 *) { return (cPoolAllocator<T2> &)a; }
template <class T1, class T2> inline cPoolAllocator<T2> __stl_alloc_create(const cPoolAllocator<T1> &, const T2 *) { return cPoolAllocator<T2>(); }
}
#endif
template <class T, class U> inline bool operator==(const cPoolAllocator<T> &, const cPoolAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cPoolAllocator<T> &, const cPoolAllocator<U> &) { return false; }

struct cVertex                                          // 0x18 bytes
{
	float x, y, z;
	float attributes[3];
};
cVertex Interpolate(const cVertex &from, const cVertex &to, float t);        // 0x614200

struct cClippedPoint                                    // a corner of the polygon after the first pass
{
	const cVertex *vertex;
	unsigned int outcode;                               // sides of the box that the vertex is outside of
	int index;                                          // of a vertex of the mesh, or -1 for a new one
};

// Clips the polygons of a mesh against a box and collects the triangles that are left.
class cMeshClipper
{
public:
	void ClipPolygonXZ(const unsigned short *indices, const unsigned int *outcodes, int count);
private:
	unsigned short AddMeshVertex(unsigned short index);                       // 0x616EC0
	cVertex ClipEdge(unsigned char planes, const cVertex &outside, const cVertex &inside);   // 0x6145D0
	int GetOutcode(float x, float y, float z) const;                          // 0x614100
	int GetOutcode(const cVertex &vertex) const { return GetOutcode(vertex.x, vertex.y, vertex.z); }
	const cVertex &GetMeshVertex(unsigned short index) const { return *reinterpret_cast<const cVertex *>(mMeshVertices + index * mVertexStride); }

	float mMinX, mMinY, mMinZ;                          // +0x00
	float mMaxX, mMaxY, mMaxZ;                          // +0x0C
	const char *mMeshVertices;                          // +0x18
	int mVertexStride;                                  // +0x1C
	std::vector<cVertex, cPoolAllocator<cVertex> > mVertices;                 // +0x20
	std::vector<unsigned short, cPoolAllocator<unsigned short> > mIndices;    // +0x2C
};
#pragma code_seg(".text$00617980")
void cMeshClipper::ClipPolygonXZ(const unsigned short *indices, const unsigned int *outcodes, int count)
{
	unsigned short polygon[16];
	cClippedPoint points[16];
	cVertex newVertices[16];
	unsigned short *end = polygon;
	cClippedPoint *point = points;
	int newVertexCount = 0;             // the address of the next one is only set up after the loop's entry test
	int i;
	for (i = 0; i < count; ++i)
	{
		// both indices are read before either vertex address is worked out
		unsigned short nextIndex = indices[i == count - 1 ? 0 : i + 1];
		unsigned short index = indices[i];
		const cVertex &next = GetMeshVertex(nextIndex);
		const cVertex &current = GetMeshVertex(index);
		unsigned int nextPlanes = outcodes[i == count - 1 ? 0 : i + 1] & 5;
		unsigned int outcode = outcodes[i];
		unsigned int planes = outcode & 5;
		if (planes == 0)
		{
			point->vertex = &current;
			point->outcode = outcode;
			point->index = index;
			++point;
			if (nextPlanes != 0)
			{
				newVertices[newVertexCount] = ClipEdge(nextPlanes, next, current);
				point->vertex = &newVertices[newVertexCount++];
				point->outcode = GetOutcode(*point->vertex);
				point->index = -1;
				++point;
			}
		}
		else if (nextPlanes == 0)
		{
			newVertices[newVertexCount] = ClipEdge(planes, current, next);
			point->vertex = &newVertices[newVertexCount++];
			point->outcode = GetOutcode(*point->vertex);
			point->index = -1;
			++point;
		}
		else if ((nextPlanes & planes) == 0)
		{
			float t0 = (mMinX - current.x) / (next.x - current.x);
			float t1 = (mMaxX - current.x) / (next.x - current.x);
			if (t0 > t1)
				std::swap(t0, t1);
			newVertices[newVertexCount] = Interpolate(current, next, t0);
			point->vertex = &newVertices[newVertexCount++];
			point->outcode = GetOutcode(*point->vertex);
			point->index = -1;
			++point;
			newVertices[newVertexCount] = Interpolate(current, next, t1);
			point->vertex = &newVertices[newVertexCount++];
			point->outcode = GetOutcode(*point->vertex);
			point->index = -1;
			++point;
		}
	}
	count = point - points;
	for (i = 0; i < count; ++i)
	{
		const cClippedPoint &nextPoint = points[i == count - 1 ? 0 : i + 1];
		const cVertex &current = *points[i].vertex;
		const cVertex &next = *nextPoint.vertex;
		unsigned int nextPlanes = nextPoint.outcode & 0xa;
		unsigned int planes = points[i].outcode & 0xa;
		if (planes == 0)
		{
			if (points[i].index >= 0)
				*end++ = AddMeshVertex(points[i].index);
			else
			{
				*end++ = mVertices.size();
				mVertices.push_back(current);
			}
			if (nextPlanes != 0)
			{
				*end++ = mVertices.size();
				mVertices.push_back(ClipEdge(nextPlanes, next, current));
			}
		}
		else if (nextPlanes == 0)
		{
			*end++ = mVertices.size();
			mVertices.push_back(ClipEdge(planes, current, next));
		}
		else if ((nextPlanes & planes) == 0)
		{
			float t0 = (mMinZ - current.z) / (next.z - current.z);
			float t1 = (mMaxZ - current.z) / (next.z - current.z);
			if (t0 > t1)
				std::swap(t0, t1);
			cVertex first, second;                      // each has its own slot, filled from the returned temporary
			*end++ = mVertices.size();
			first = Interpolate(current, next, t0);
			mVertices.push_back(first);
			*end++ = mVertices.size();
			second = Interpolate(current, next, t1);
			mVertices.push_back(second);
		}
	}
	for (const unsigned short *index = polygon + 2; index < end; ++index)
	{
		mIndices.push_back(polygon[0]);
		mIndices.push_back(index[-1]);
		mIndices.push_back(index[0]);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00617980
