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

struct cColorVertex                                    // 0x18 bytes
{
	float x, y, z;
	unsigned char color[4];
	float u, v;
};
// The bodies of the callees are visible, as in ClipPolygonXZ (0x00617980): all compile to the bytes of the game.
// 0x614200
inline cColorVertex Interpolate(const cColorVertex &from, const cColorVertex &to, float t)
{
	cColorVertex result;
	result.x = (to.x - from.x) * t + from.x;
	result.y = (to.y - from.y) * t + from.y;
	result.z = (to.z - from.z) * t + from.z;
	result.color[3] = (unsigned char)((to.color[3] - from.color[3]) * t + from.color[3]);
	result.color[2] = (unsigned char)((to.color[2] - from.color[2]) * t + from.color[2]);
	result.color[1] = (unsigned char)((to.color[1] - from.color[1]) * t + from.color[1]);
	result.color[0] = (unsigned char)((to.color[0] - from.color[0]) * t + from.color[0]);
	result.u = (to.u - from.u) * t + from.u;
	result.v = (to.v - from.v) * t + from.v;
	return result;
}


struct cClippedPoint                                    // a corner of the polygon after the first pass
{
	const cColorVertex *vertex;
	unsigned int outcode;                               // sides of the box that the vertex is outside of
	int index;                                          // of a vertex of the mesh, or -1 for a new one
};

// Clips the polygons of a mesh against a box and collects the triangles that are left.
class cColorMeshClipper
{
public:
	// 0x00617980: its body was visible to AddTriangles, which calls it
	void ClipPolygonXZ(const unsigned short *indices, const unsigned int *outcodes, int count)
	{
		unsigned short polygon[16];
		cClippedPoint points[16];
		cColorVertex newVertices[16];
		unsigned short *end = polygon;
		cClippedPoint *point = points;
		int newVertexCount = 0;             // the address of the next one is only set up after the loop's entry test
		int i;
		for (i = 0; i < count; ++i)
		{
			// both indices are read before either vertex address is worked out
			unsigned short nextIndex = indices[i == count - 1 ? 0 : i + 1];
			unsigned short index = indices[i];
			const cColorVertex &next = GetMeshVertex(nextIndex);
			const cColorVertex &current = GetMeshVertex(index);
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
			const cColorVertex &current = *points[i].vertex;
			const cColorVertex &next = *nextPoint.vertex;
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
				*end++ = mVertices.size();
				mVertices.push_back(Interpolate(current, next, t0));
				*end++ = mVertices.size();
				mVertices.push_back(Interpolate(current, next, t1));
			}
		}
		for (const unsigned short *index = polygon + 2; index < end; ++index)
		{
			mIndices.push_back(polygon[0]);
			mIndices.push_back(index[-1]);
			mIndices.push_back(index[0]);
		}
	}
	// 0x00618030: its body was visible to AddTriangles, which calls it
	void ClipPolygonY(const unsigned short *indices, const unsigned int *outcodes, int count)
	{
		unsigned short polygon[16];
		unsigned short *end = polygon;
		for (int i = 0; i < count; ++i)
		{
			// both indices are read before either vertex address is worked out
			unsigned short nextIndex = indices[i == count - 1 ? 0 : i + 1];
			unsigned short index = indices[i];
			const cColorVertex &next = GetMeshVertex(nextIndex);
			const cColorVertex &current = GetMeshVertex(index);
			unsigned int nextPlanes = outcodes[i == count - 1 ? 0 : i + 1] & 0x30;
			unsigned int planes = outcodes[i] & 0x30;
			if (planes == 0)
			{
				*end++ = AddMeshVertex(index);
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
				float t0 = (mMinY - current.y) / (next.y - current.y);
				float t1 = (mMaxY - current.y) / (next.y - current.y);
				if (t0 > t1)
					std::swap(t0, t1);
				*end++ = mVertices.size();
				mVertices.push_back(Interpolate(current, next, t0));
				*end++ = mVertices.size();
				mVertices.push_back(Interpolate(current, next, t1));
			}
		}
		for (const unsigned short *index = polygon + 2; index < end; ++index)
		{
			mIndices.push_back(polygon[0]);
			mIndices.push_back(index[-1]);
			mIndices.push_back(index[0]);
		}
	}
	void AddTriangles(const unsigned short *indices, int first, int count);
private:
	unsigned short AddMeshVertex(unsigned short index);                       // 0x616EC0
	// 0x6145D0
	cColorVertex ClipEdge(unsigned char planes, const cColorVertex &outside, const cColorVertex &inside)
	{
		float t = 0.0f;
		if (planes & 1)
		{
			float side = (mMinX - outside.x) / (inside.x - outside.x);
			if (side >= t)
				t = side;
		}
		if (planes & 0x10)
		{
			float side = (mMinY - outside.y) / (inside.y - outside.y);
			if (side >= t)
				t = side;
		}
		if (planes & 2)
		{
			float side = (mMinZ - outside.z) / (inside.z - outside.z);
			if (side >= t)
				t = side;
		}
		if (planes & 4)
		{
			float side = (mMaxX - outside.x) / (inside.x - outside.x);
			if (side >= t)
				t = side;
		}
		if (planes & 0x20)
		{
			float side = (mMaxY - outside.y) / (inside.y - outside.y);
			if (side >= t)
				t = side;
		}
		if (planes & 8)
		{
			float side = (mMaxZ - outside.z) / (inside.z - outside.z);
			if (side >= t)
				t = side;
		}
		return Interpolate(outside, inside, t);
	}
	// 0x614100
	int GetOutcode(float x, float y, float z) const
	{
		int outcode = 0;
		if (x < mMinX) outcode = 1;
		if (y < mMinY) outcode += 0x10;
		if (z < mMinZ) outcode += 2;
		if (x > mMaxX) outcode += 4;
		if (y > mMaxY) outcode += 0x20;
		if (z > mMaxZ) outcode += 8;
		return outcode;
	}
	int GetOutcode(const cColorVertex &vertex) const { return GetOutcode(vertex.x, vertex.y, vertex.z); }
	const cColorVertex &GetMeshVertex(unsigned short index) const { return *reinterpret_cast<const cColorVertex *>(mMeshVertices + index * mVertexStride); }

	float mMinX, mMinY, mMinZ;                          // +0x00
	float mMaxX, mMaxY, mMaxZ;                          // +0x0C
	const char *mMeshVertices;                          // +0x18
	int mVertexStride;                                  // +0x1C
	std::vector<cColorVertex, cPoolAllocator<cColorVertex> > mVertices;                 // +0x20
	std::vector<unsigned short, cPoolAllocator<unsigned short> > mIndices;    // +0x2C
	char pad_0x38[0x14];                                // map of the mesh vertices that are used already
	bool mClipYOnly;                                    // +0x4C
};
#pragma code_seg(".text$006187D0")
void cColorMeshClipper::AddTriangles(const unsigned short *indices, int first, int count)
{
	count -= 2;
	if (indices)
		indices += first;
	for (int i = 0; i < count; i += 3)
	{
		unsigned short triangle[3];
		unsigned int outcodes[3];
		if (indices)
		{
			triangle[0] = *indices++;
			triangle[1] = *indices++;
			triangle[2] = *indices++;
		}
		else
		{
			triangle[0] = first + i;
			triangle[1] = first + i + 1;
			triangle[2] = first + i + 2;
		}
		const cColorVertex &a = GetMeshVertex(triangle[0]);
		const cColorVertex &b = GetMeshVertex(triangle[1]);
		const cColorVertex &c = GetMeshVertex(triangle[2]);
		outcodes[0] = GetOutcode(a);
		outcodes[1] = GetOutcode(b);
		outcodes[2] = GetOutcode(c);
		if ((outcodes[0] & outcodes[1] & outcodes[2]) == 0)
		{
			if ((outcodes[0] | outcodes[1] | outcodes[2]) != 0)
			{
				if (mClipYOnly)
					ClipPolygonY(triangle, outcodes, 3);
				else
					ClipPolygonXZ(triangle, outcodes, 3);
			}
			else
			{
				mIndices.push_back(AddMeshVertex(triangle[0]));
				mIndices.push_back(AddMeshVertex(triangle[1]));
				mIndices.push_back(AddMeshVertex(triangle[2]));
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
