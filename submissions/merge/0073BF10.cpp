#include <vector>
#include <math.h>
#include "gzcom.h"

extern float DAT_00b4b3c8;                           // start value of the vectors

// The assignment is the one of the integrated copy assignment of the record, 0x00735820
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

class cOverlayTexture
{
public:
	void AddRef();                                   // 0x004664A0
	void Release();                                  // 0x008090E0
};
struct tSize
{
	uint32_t width, height;
};
class cIOverlayResource : public cIGZUnknown
{
public:
	virtual void GetSize(tSize &size) = 0;           // +0x0c
};
struct tTextureInfo
{
	char pad_0x00[0xc];
	tSize size;                                      // +0x0c
	char pad_0x14[0x8];
};
class cITextureManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual bool GetTexture(uint32_t id, cOverlayTexture **texture) = 0;             // +0x14
	virtual bool GetMaskTexture(uint32_t id, cOverlayTexture **texture) = 0;         // +0x18
	virtual void vfn_0x1c() = 0;
	virtual void GetTextureInfo(cOverlayTexture *texture, tTextureInfo &info) = 0;   // +0x20
};
#define SLOTS8(n) virtual void s##n##0() = 0; virtual void s##n##1() = 0; virtual void s##n##2() = 0; virtual void s##n##3() = 0; \
	virtual void s##n##4() = 0; virtual void s##n##5() = 0; virtual void s##n##6() = 0; virtual void s##n##7() = 0;
struct cRZRect
{
	int left, top, right, bottom;
	bool Intersect(const cRZRect &a, const cRZRect &b);   // 0x0048ED90
};
struct cS3DRect
{
	float left, top, right, bottom;
};
class cITerrainView : public cIGZUnknown             // TODO(layout): slots 3 to 67 are placeholders
{
public:
	SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4) SLOTS8(5) SLOTS8(6) SLOTS8(7) SLOTS8(8)
	virtual void vfn_0x10c() = 0;
	virtual void InvalidateCells(int, uint8_t layer, const cRZRect &cells, int) = 0;   // +0x110
};

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
};
extern const cS3DVector3 DAT_00b0d4e4;               // white
struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() : x(DAT_00b4b3c8), y(DAT_00b4b3c8), z(DAT_00b4b3c8), w(DAT_00b4b3c8) {}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4(const cS3DVector4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	cS3DVector4 operator*(float s) const { return cS3DVector4(x * s, y * s, z * s, w * s); }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix4
{
	cS3DVector4 rows[4];
	cS3DMatrix4() {}
	cS3DMatrix4(const cS3DVector4 &row0, const cS3DVector4 &row1, const cS3DVector4 &row2, const cS3DVector4 &row3)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
		rows[3] = row3;
	}
	cS3DMatrix4 &operator=(const cS3DMatrix4 &o)
	{
		rows[0] = o.rows[0];
		rows[1] = o.rows[1];
		rows[2] = o.rows[2];
		rows[3] = o.rows[3];
		return *this;
	}
	void SetIdentity()
	{
		SetColumn(0, cS3DVector4(1.0f, 0.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector4(0.0f, 1.0f, 0.0f, 0.0f));
		SetColumn(2, cS3DVector4(0.0f, 0.0f, 1.0f, 0.0f));
		SetColumn(3, cS3DVector4(0.0f, 0.0f, 0.0f, 1.0f));
	}
	void SetColumn(int i, const cS3DVector4 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; rows[3][i] = v.w; }
};
inline cS3DVector4 operator*(const cS3DVector4 &row, const cS3DMatrix4 &m)
{
	return cS3DVector4(row.y * m.rows[1][0] + (row.z * m.rows[2][0] + row.x * m.rows[0][0]) + row.w * m.rows[3][0],
	                   row.y * m.rows[1][1] + (row.z * m.rows[2][1] + row.x * m.rows[0][1]) + row.w * m.rows[3][1],
	                   row.y * m.rows[1][2] + (row.z * m.rows[2][2] + row.x * m.rows[0][2]) + row.w * m.rows[3][2],
	                   row.y * m.rows[1][3] + (row.z * m.rows[2][3] + row.x * m.rows[0][3]) + row.w * m.rows[3][3]);
}
inline cS3DMatrix4 operator*(const cS3DMatrix4 &a, const cS3DMatrix4 &b)
{
	return cS3DMatrix4(a.rows[0] * b, a.rows[1] * b, a.rows[2] * b, a.rows[3] * b);
}

// The flags are changed through a reference: the binary keeps "on" as a value of its own before it is tested.
inline void SetBits(uint32_t &value, uint32_t bits, int on)
{
	if (on)
		value |= bits;
	else
		value &= ~bits;
}

struct tOverlay                                      // 0xB4 bytes
{
	tOverlay();                                      // 0x00735F40
	tOverlay(const tOverlay &other);                 // 0x007359F0

	enum { kScaled = 2 };
	void SetFlag(uint32_t flag, int on) { SetBits(flags, flag, on); }

	int next;
	uint32_t flags;                                  // +0x04
	uint8_t drawMode;                                // +0x08
	short field_0x0a;
	cRZRect cells;                                   // +0x0c
	cS3DMatrix4 textureTransform;                     // +0x1c
	cS3DMatrix4 inverseTransform;                     // +0x5c
	float alpha;                                     // +0x9c
	cS3DVector3 color;                               // +0xa0
	cRZAutoRefCount<cOverlayTexture> texture;        // +0xac
	cRZAutoRefCount<cIOverlayResource> resource;     // +0xb0
};
// 0x00735F40 and 0x007359F0, integrated (SUB12220154_00735F40_MU.cpp, GM1775_007359F0_MU.cpp). Visible here because
// the caller loads the vtable of the old resource before it clears the pointer in the record: cl only does that when
// it knows that neither constructor keeps the address of the record.
inline tOverlay::tOverlay()
	: flags(0), drawMode(0), field_0x0a(0), alpha(1.0f), color(DAT_00b0d4e4)
{
	textureTransform.SetIdentity();
	flags |= 1;
}
inline tOverlay::tOverlay(const tOverlay &other)
	: next(other.next), flags(other.flags), drawMode(other.drawMode), field_0x0a(other.field_0x0a), cells(other.cells),
	  textureTransform(other.textureTransform), inverseTransform(other.inverseTransform), alpha(other.alpha),
	  color(other.color), texture(other.texture), resource(other.resource)
{
}
struct tVec2
{
	float x, y;
	tVec2() {}
	tVec2(float ax, float ay) : x(ax), y(ay) {}
	tVec2(const tVec2 &o) : x(o.x), y(o.y) {}
	tVec2 &operator*=(float factor) { x *= factor; y *= factor; return *this; }
};
// The binary compares the bits of the two scales with those of 1.0f.
inline bool IsOne(const float &value)
{
	return reinterpret_cast<const int &>(value) == 0x3f800000;
}
struct tDecal                                        // 0x30 bytes
{
	tDecal() : heightScale(1.0f), uScale(1.0f), vScale(1.0f), offset(0.0f), field_0x24(0.0f) {}
	int HasScale() const { return !(IsOne(uScale) && IsOne(vScale)); }

	int next;
	tVec2 position;                                  // +0x04
	float size;                                      // +0x0c
	float rotation;                                  // +0x10, in turns
	float heightScale;                               // +0x14
	float uScale, vScale;                            // +0x18
	float offset;                                    // +0x20, added to u and v
	float field_0x24;
	float aspectRatio;                               // +0x28
	int overlay;                                     // +0x2c
};
struct tRingDecal                                    // 0x24 bytes
{
	int next;
	int overlays[8];
};

// A pool of slots; both list ends are -1 when it is empty.
template <class T> struct tSlotPool
{
	std::vector<T> slots;
	int firstFree;
	int lastFree;

	int Add(const T &value);                         // 0x0073AEC0, 0x00739EC0, 0x00739FC0
};

template <class T> int tSlotPool<T>::Add(const T &value)
{
	if (firstFree == -1)
	{
		slots.push_back(value);
		slots.back().next = -1;
		return slots.size() - 1;
	}
	int index = firstFree;
	if (index == lastFree)
	{
		firstFree = -1;
		lastFree = -1;
	}
	else
		firstFree = slots[index].next;
	slots[index] = value;
	slots[index].next = -1;
	return index;
}

class cSTEOverlayManager
{
public:
	virtual void vfn_0x00() = 0;
	int AddDecal(cOverlayTexture *texture, const tVec2 &position, float size, float rotation);
	int AddRingDecal(uint32_t textureId, const tVec2 &position, float size, float rotation);
	void UpdateDecal(tDecal &decal, bool updateNow);
	void UpdateOverlayCells(int index, const cRZRect &cells);                   // 0x007393B0
	void UpdateRingDecal(tRingDecal &ring, const cS3DRect &area, bool updateNow);   // 0x007394B0
	void AddOverlay(int index);                      // 0x00738A10
	void AddOverlayToCells(int index, const cRZRect &cells);   // 0x00738230
	void RedisplayStaticOverlay(int index);          // 0x00737D40

	char pad_0x04[0x15 - 4];
	bool field_0x15;
	uint8_t layer;                                   // +0x16
	char pad_0x17;
	int field_0x18;                                  // +0x18
	char pad_0x1c[0x68 - 0x1c];
	float cellsPerMetre;                             // +0x68
	char pad_0x6c[0x78 - 0x6c];
	cRZRect bounds;                                  // +0x78
	cRZAutoRefCount<cITerrainView> view;             // +0x88
	cRZAutoRefCount<cIGZUnknown> field_0x8c;
	cRZAutoRefCount<cITextureManager> textures;      // +0x90
	int field_0x94;
	tSlotPool<tOverlay> overlays;                    // +0x98
	tSlotPool<tDecal> decals;                        // +0xac
	tSlotPool<tRingDecal> ringDecals;                // +0xc0
};
void __cdecl GetCoveredCells(const cS3DRect &area, cRZRect &cells);   // 0x00735380

// 0x00737D40 (submissions/merge/00737D40.cpp); visible because AddOverlay calls it
inline void cSTEOverlayManager::RedisplayStaticOverlay(int index)
{
	cRZRect cells = overlays.slots[index].cells;
	if (cells.right > cells.left && cells.bottom > cells.top)
	{
		cRZRect area;
		area.left = cells.left;
		area.top = cells.top;
		area.right = cells.right;
		area.bottom = cells.bottom;
		view->InvalidateCells(0, layer, area, 0);
	}
}
// 0x00738A10, integrated (GM83_00738A10_M.cpp); visible here because the callers expand it
#pragma code_seg(".text$00738A10")
void cSTEOverlayManager::AddOverlay(int index)
{
	if (index != -1 && !field_0x15)
	{
		AddOverlayToCells(index, overlays.slots[index].cells);
		RedisplayStaticOverlay(index);
	}
}
#pragma code_seg()
// 0x0073A1B0, not matched yet (its best draft): visible here, as is the body of tSlotPool::Add, because the caller
// 0x0073BF10 stores the decal in the order that shows that neither function keeps its address.
// Builds the texture transform of a decal from its position, size, aspect ratio and rotation, gives it to the overlay
// of the decal (or to the eight overlays of a ring decal) and updates the cells the overlay covers.
inline void cSTEOverlayManager::UpdateDecal(tDecal &decal, bool updateNow)
{
	float aspect = decal.aspectRatio * decal.heightScale;
	cS3DMatrix4 transform;
	transform.SetIdentity();
	float scale = 1.0f / decal.size;
	tVec2 half(decal.size, aspect * decal.size);
	half *= 0.5f;
	cS3DVector4 columnU(1.0f, 0.0f, 0.0f, half.x - decal.position.x);
	transform.SetColumn(0, columnU * scale * decal.uScale);
	cS3DVector4 columnV(0.0f, 0.0f, 1.0f, half.y - decal.position.y);
	float inverseAspect = 1.0f / aspect;
	transform.SetColumn(1, columnV * (inverseAspect * scale) * decal.vScale);
	transform.rows[3].x += decal.offset;
	transform.rows[3].y += decal.offset;

	if (decal.rotation != 0.0f)
	{
		float angle = decal.rotation * 6.2831855f;
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		tVec2 center = decal.position;
		cS3DMatrix4 rotation;
		rotation.SetIdentity();
		rotation.rows[0].x = cosine;
		rotation.rows[0].z = sine;
		rotation.rows[2].x = -sine;
		rotation.rows[2].z = cosine;
		// keeps the centre of the decal in place
		rotation.rows[3].x = center.y * sine + center.x * (1.0 - cosine);
		rotation.rows[3].z = center.y * (1.0 - cosine) - center.x * sine;
		transform = rotation * transform;
		if (!decal.HasScale())
		{
			float absCosine = fabs(cosine);
			float absSine = fabs(sine);
			half.x *= absSine * aspect + absCosine;
			half.y *= absSine * inverseAspect + absCosine;
		}
	}

	cS3DRect area;
	area.left = (decal.position.x - half.x) * cellsPerMetre;
	area.top = (decal.position.y - half.y) * cellsPerMetre;
	area.right = (half.x + decal.position.x) * cellsPerMetre;
	area.bottom = (half.y + decal.position.y) * cellsPerMetre;
	if (decal.overlay & 0x80000000)
	{
		tRingDecal &ring = ringDecals.slots[decal.overlay & 0x7fffffff];
		for (int i = 0; i < 8; i++)
		{
			tOverlay &overlay = overlays.slots[ring.overlays[i]];
			overlay.textureTransform = transform;
			overlay.SetFlag(tOverlay::kScaled, decal.HasScale());
		}
		UpdateRingDecal(ring, area, updateNow);
	}
	else
	{
		tOverlay &overlay = overlays.slots[decal.overlay];
		overlay.textureTransform = transform;
		overlay.SetFlag(tOverlay::kScaled, decal.HasScale());
		cRZRect cells;
		GetCoveredCells(area, cells);
		if (updateNow)
			UpdateOverlayCells(decal.overlay, cells);
		else
			overlay.cells.Intersect(bounds, cells);
	}
}
#pragma code_seg(".text$0073BF10")
int cSTEOverlayManager::AddDecal(cOverlayTexture *texture, const tVec2 &position, float size, float rotation)
{
	if (!texture)
		return -1;
	tDecal decal;
	decal.position = position;
	decal.size = size;
	decal.rotation = rotation;
	tTextureInfo info;
	textures->GetTextureInfo(texture, info);
	decal.aspectRatio = (float)info.size.height / (float)info.size.width;
	tOverlay overlay;
	overlay.texture = texture;
	overlay.resource = 0;
	overlay.SetFlag(0x10, true);
	overlay.SetFlag(0x80, true);
	decal.overlay = overlays.Add(overlay);
	UpdateDecal(decal, false);
	AddOverlay(decal.overlay);
	return decals.Add(decal) | 0x80000000;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSTEOverlayManager/GM83_00738A10_M.cpp
// merge-vas: 0073BF10
