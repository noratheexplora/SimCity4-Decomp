#include <vector>
#include "gzcom.h"

// The assignment is the one of the integrated copy assignment of the record, 0x00735820
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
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
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void GetTextureInfo(cOverlayTexture *texture, tTextureInfo &info) = 0;   // +0x20
};
#define SLOTS8(n) virtual void s##n##0() = 0; virtual void s##n##1() = 0; virtual void s##n##2() = 0; virtual void s##n##3() = 0; \
	virtual void s##n##4() = 0; virtual void s##n##5() = 0; virtual void s##n##6() = 0; virtual void s##n##7() = 0;
struct cRZRect
{
	int left, top, right, bottom;
};
class cITerrainView : public cIGZUnknown             // TODO(layout): slots 3 to 67 are placeholders
{
public:
	SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4) SLOTS8(5) SLOTS8(6) SLOTS8(7) SLOTS8(8)
	virtual void vfn_0x10c() = 0;
	virtual void InvalidateCells(int, uint32_t layer, const cRZRect &cells, int) = 0;   // +0x110
};

struct tOverlay                                      // 0xB4 bytes
{
	tOverlay();                                      // 0x00735F40
	tOverlay(const tOverlay &other);                 // 0x007359F0

	int next;
	uint32_t flags;                                  // +0x04
	uint8_t drawMode;                                // +0x08
	short field_0x0a;
	cRZRect cells;                                   // +0x0c
	float textureTransform[16];                      // +0x1c
	float inverseTransform[16];                      // +0x5c
	float alpha;                                     // +0x9c
	float color[3];                                  // +0xa0
	cRZAutoRefCount<cOverlayTexture> texture;        // +0xac
	cRZAutoRefCount<cIOverlayResource> resource;     // +0xb0
};
struct tVec2
{
	float x, y;
};
struct tDecal                                        // 0x30 bytes
{
	int next;
	tVec2 position;                                  // +0x04
	float size;                                      // +0x0c
	float rotation;                                  // +0x10
	float field_0x14, field_0x18, field_0x1c, field_0x20, field_0x24;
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

class cSTEOverlayManager
{
public:
	virtual void vfn_0x00() = 0;
	int AddDecal(cIOverlayResource *resource, cOverlayTexture *texture, const tVec2 &position, float size, float rotation);
	int AddRingDecal(uint32_t textureId, const tVec2 &position, float size, float rotation);
	void UpdateDecal(tDecal &decal, bool);           // 0x0073A1B0
	void AddOverlay(int index);                      // 0x00738A10
	void AddOverlayToCells(int index, const cRZRect &cells);   // 0x00738230
	void RedisplayStaticOverlay(int index);          // 0x00737D40

	char pad_0x04[0x15 - 4];
	bool field_0x15;
	uint8_t layer;                                   // +0x16
	char pad_0x17[0x88 - 0x17];
	cRZAutoRefCount<cITerrainView> view;             // +0x88
	cRZAutoRefCount<cIGZUnknown> field_0x8c;
	cRZAutoRefCount<cITextureManager> textures;      // +0x90
	int field_0x94;
	tSlotPool<tOverlay> overlays;                    // +0x98
	tSlotPool<tDecal> decals;                        // +0xac
	tSlotPool<tRingDecal> ringDecals;                // +0xc0
};
// 0x00737D40; visible because AddRingDecal expands it
#pragma code_seg(".text$00737D40")
void cSTEOverlayManager::RedisplayStaticOverlay(int index)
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
#pragma code_seg()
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
#pragma code_seg(".text$0073B170")
int cSTEOverlayManager::AddRingDecal(uint32_t textureId, const tVec2 &position, float size, float rotation)
{
	cRZAutoRefCount<cOverlayTexture> texture;
	textures->GetTexture(textureId, &texture.p);
	if (!texture)
		return -1;
	tDecal decal;
	decal.position = position;
	decal.size = size;
	decal.rotation = rotation;
	decal.field_0x14 = 1.0f;
	decal.field_0x18 = 1.0f;
	decal.field_0x1c = 1.0f;
	decal.field_0x20 = 0.0f;
	decal.field_0x24 = 0.0f;
	tTextureInfo info;
	textures->GetTextureInfo(texture, info);
	decal.aspectRatio = (float)info.size.height / (float)info.size.width;
	tRingDecal ring;
	for (int i = 0; i < 8; i++)
	{
		tOverlay overlay;
		overlay.texture = texture;
		overlay.flags |= 0x10;
		ring.overlays[i] = overlays.Add(overlay);
	}
	decal.overlay = ringDecals.Add(ring) | 0x80000000;
	UpdateDecal(decal, false);
	for (int j = 0; j < 8; j++)
		AddOverlay(ring.overlays[j]);
	return decals.Add(decal) | 0x80000000;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0073B170
// needs-merge-with: src/game/cSTEOverlayManager/GM83_00738A10_M.cpp
