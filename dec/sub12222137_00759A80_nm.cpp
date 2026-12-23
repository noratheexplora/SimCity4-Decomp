#include <list>
#include <new>
#include "gzcom.h"

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetType();   // +0x1C
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > tOccupantList;

#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)

struct tCellPoint { int x, z; };

class cISC4OccupantManager
{
public:
	SLOTS16(slotA) SLOTS16(slotB) SLOTS4(slotC) SLOTS4(slotD)
	virtual bool GetOccupants(tOccupantList &occupants, const tCellPoint &first, const tCellPoint &last, void *filter, int type);   // +0xA0
};
extern cISC4OccupantManager *gpOccupantManager;   // 0x00B43D0C

// one byte of network flags per cell
class cISC4CellFlags
{
public:
	SLOTS4(slotA) virtual void slotB0(); virtual void slotB1(); virtual void slotB2();
	virtual unsigned char GetFlags(int x, int z);   // +0x1C
};
class cISC4UndergroundManager
{
public:
	SLOTS4(slotA) virtual void slotB0(); virtual void slotB1(); virtual void slotB2();
	virtual cISC4CellFlags *GetCellFlags();   // +0x1C
	virtual bool vfn_0x20(int x, int z);
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool vfn_0x2C(int x, int z);
};
extern cISC4UndergroundManager *gpUndergroundManager;   // 0x00B43D94

class cISC4PipeOccupant : public cIGZUnknown
{
public:
	virtual void slot0C();
	SLOTS16(slotA) SLOTS16(slotB) SLOTS16(slotC) SLOTS16(slotD) SLOTS16(slotE) SLOTS4(slotF) SLOTS4(slotG)
	virtual void GetHiddenTriangles(bool *flipped, bool *second, bool *first);   // +0x170
};
class cSC4UndergroundConnectionOccupant : public cIGZUnknown
{
public:
	void GetHiddenTriangles(bool *flipped, bool *second, bool *first);   // 0x006540A0
};
class cISC4PipeManager
{
public:
	SLOTS4(slotA) SLOTS4(slotB) virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual bool GetPipe(int x, int z, cISC4PipeOccupant **pipe);                             // +0x28
	virtual bool GetConnection(int x, int z, cSC4UndergroundConnectionOccupant **connection); // +0x2C
};
cISC4PipeManager *GetPipeManager();   // 0x00602680

class cISTETerrain
{
public:
	SLOTS16(slotA) SLOTS16(slotB) SLOTS16(slotC) SLOTS16(slotD) SLOTS4(slotE)
	virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual bool IsCellDiagonalFlipped(int x, int z);   // +0x118
	virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual bool vfn_0x130(int x, int z);
};

struct SC4DrawContext
{
	void vfn_007D4010(int enable);
	void vfn_007D28F0(int source, int destination);
	void vfn_007D2800(int enable);
	void vfn_007D3EF0(int a, int b);
	void SetDepthOffset(int offset);                                              // 0x007D4480
	void DrawPrims(int primitive, int format, int count, const void *vertices);   // 0x007D2990

	char pad_0x00[0xbc];
	int mDepthOffset;   // +0xBC
};

struct cGDColor
{
	unsigned char b, g, r, a;
	cGDColor() {}
	cGDColor(unsigned char blue, unsigned char green, unsigned char red, unsigned char alpha) : b(blue), g(green), r(red), a(alpha) {}
	cGDColor &operator=(const cGDColor &other) { b = other.b; g = other.g; r = other.r; a = other.a; return *this; }
};
struct tTerrainVertex { float x, y, z; char pad_0x0C[0x14]; };
struct tColorVertex { float x, y, z; cGDColor color; };

void ReadPipeColors(cGDColor *colors, bool *drawUnpiped);   // 0x00755C50

extern int gVertexStride;                 // 0x00B4C74C
extern tTerrainVertex *gTerrainVertices;  // 0x00B4C758
extern bool *gVisibleRows;                // 0x00B4C6D0
extern int *gRowEnd;                      // 0x00B4C6D4
extern int *gRowBegin;                    // 0x00B4C6D8

class cSTETerrainView3D
{
public:
	bool DrawPipeCells(SC4DrawContext *context);

private:
	char pad_0x00[0x20];
	cISTETerrain *mTerrain;   // +0x20
	char pad_0x24[0x68];
	int mFirstRow;            // +0x8C
	int pad_0x90;
	int mLastRow;             // +0x94
};

#pragma code_seg(".text$00759A80")
bool cSTETerrainView3D::DrawPipeCells(SC4DrawContext *context)
{
	int cornerOffsets[4] = { 0, gVertexStride, gVertexStride + 1, 1 };
	int corners[6] = { 0, 1, 2, 0, 2, 3 };
	int flippedCorners[6] = { 0, 1, 3, 1, 2, 3 };

	context->vfn_007D4010(1);
	context->vfn_007D28F0(4, 5);
	context->vfn_007D2800(0);
	context->vfn_007D3EF0(0, 0);
	int savedDepthOffset = context->mDepthOffset;
	context->SetDepthOffset(-2);

	cISC4UndergroundManager *underground = gpUndergroundManager;
	cISC4CellFlags *cellFlags = underground->GetCellFlags();

	static cGDColor colors[4] = { cGDColor(0x00, 0x2f, 0xb6, 0x66), cGDColor(0xff, 0xff, 0xa7, 0x66),
		cGDColor(0xff, 0x83, 0x7d, 0x66), cGDColor(0x74, 0x77, 0xb6, 0x66) };
	bool drawUnpiped = true;
	ReadPipeColors(colors, &drawUnpiped);

	cISC4OccupantManager *occupantManager = gpOccupantManager;
	for (int z = mFirstRow; z < mLastRow; z++)
	{
		if (!gVisibleRows[z] && !gVisibleRows[z + 1])
			continue;
		int end = gRowEnd[z] - 1;
		for (int x = gRowBegin[z]; x < end; x++)
		{
			if (mTerrain->vfn_0x130(x, z))
				continue;
			bool resolved = false;
			bool draw = true;
			int colorIndex = -1;
			bool flipped = mTerrain->IsCellDiagonalFlipped(x, z);
			bool secondHidden = false;
			bool firstHidden = false;
			uint32_t flags = cellFlags->GetFlags(x, z);
			if (flags & 8)
			{
				cISC4PipeOccupant *pipe;
				cSC4UndergroundConnectionOccupant *connection;
				if (GetPipeManager()->GetPipe(x, z, &pipe))
				{
					pipe->GetHiddenTriangles(&flipped, &secondHidden, &firstHidden);
					if (secondHidden && firstHidden)
					{
						draw = false;
						resolved = true;
					}
					pipe->Release();
				}
				else if (GetPipeManager()->GetConnection(x, z, &connection))
				{
					connection->GetHiddenTriangles(&flipped, &secondHidden, &firstHidden);
					if (secondHidden && firstHidden)
					{
						draw = false;
						resolved = true;
					}
					connection->Release();
				}
				if (firstHidden ^ secondHidden)
				{
					int colorTable[4] = { 3, 2, 0, 1 };
					colorIndex = 0;
					tOccupantList occupants;
					tCellPoint cell;
					cell.x = x;
					cell.z = z;
					if (occupantManager->GetOccupants(occupants, cell, cell, 0, -1))
					{
						for (tOccupantList::iterator it = occupants.begin(), last = occupants.end(); it != last; ++it)
						{
							cISC4Occupant *occupant = *it;
							if (occupant->GetType() == 0x278128a0)
								colorIndex = 1;
							occupant->Release();
						}
					}
					int hasWater;
					if (colorIndex)
						hasWater = underground->vfn_0x20(x, z) ? 1 : 0;
					else if (underground->vfn_0x2C(x, z))
						hasWater = 1;
					else
					{
						hasWater = 0;
						if (!drawUnpiped)
							draw = false;
					}
					colorIndex = colorTable[hasWater + colorIndex * 2];
					resolved = true;
				}
			}
			if (!resolved)
			{
				if (flags & 1)
					colorIndex = (flags & 2) ? 1 : 2;
				else if (flags & 2)
					colorIndex = 0;
				else if (drawUnpiped)
					colorIndex = 3;
				else
					draw = false;
			}
			if (draw)
			{
				const int *triangles = corners;
				int first = 0;
				int count = 6;
				if (flipped)
					triangles = flippedCorners;
				if (secondHidden || firstHidden)
					count = 3;
				if (secondHidden)
					first = 3;
				const tTerrainVertex *cellVertices = &gTerrainVertices[x + z * gVertexStride];
				tColorVertex vertices[6];
				for (int i = 0; i < count; i++)
				{
					const tTerrainVertex &source = cellVertices[cornerOffsets[triangles[first + i]]];
					vertices[i].x = source.x;
					vertices[i].y = source.y + 0.2f;
					vertices[i].z = source.z;
					vertices[i].color.b = colors[colorIndex].b;
					vertices[i].color.g = colors[colorIndex].g;
					vertices[i].color.r = colors[colorIndex].r;
					vertices[i].color.a = colors[colorIndex].a;
				}
				context->DrawPrims(0, 1, count, vertices);
			}
		}
	}

	context->SetDepthOffset(savedDepthOffset);
	context->vfn_007D4010(0);
	context->vfn_007D2800(1);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the draft restores the depth offset from the context after it was changed to -2, the original restores the value saved before the change
// improves: 00759A80
