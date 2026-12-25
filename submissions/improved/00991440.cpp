// The graphics system object of a tiled display buffer: creates one texture per
// tile (vtable 0x00ADB2E0; class and member names are inferred).
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cRZRect
{
	cRZRect(const cRZRect &src) : left(src.left), top(src.top), right(src.right), bottom(src.bottom) {}
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	int32_t left, top, right, bottom;
};

struct cTileSize
{
	cTileSize(int32_t w, int32_t h) : width(w), height(h) {}
	int32_t width, height;
};

// pixel format of a surface, returned by value (8 bytes, hidden pointer)
struct cPixelFormat
{
	cPixelFormat();
	int32_t format;
	uint32_t bits;
};

class cIGZSurface : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0; virtual void vfn_0x2c() = 0;
	virtual const cRZRect &GetRect() = 0;       // +0x30
	virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual cPixelFormat GetFormat() = 0;       // +0x3C
};

template <int N> struct cSlot {};
template <int N, class Base> class cSlotsTo : public cSlotsTo<N - 1, Base>
{
public:
	virtual void Unknown(cSlot<N>) = 0;
};
template <class Base> class cSlotsTo<0, Base> : public Base {};

// texture manager: only slot 60 is used here
class cIGZTextureManager : public cSlotsTo<57, cIGZUnknown>
{
public:
	virtual uint32_t CreateTexture(uint32_t format, uint32_t width, uint32_t height, uint32_t mipLevels, uint32_t flags) = 0;   // +0xF0
};

class cIGZTextureService : public cIGZUnknown
{
public:
	virtual cIGZTextureManager *GetManager() = 0;   // +0x0C
};

cIGZUnknown *RZGetFrameworkService();   // 0x00913C1A

struct cTileCell
{
	uint32_t pad_0x00[3];
	uint32_t width;             // +0x0C
	uint32_t height;            // +0x10
};

// splits a surface into texture tiles
class cTileGrid
{
public:
	void Setup(const cTileSize &size, int minTile, int maxTile, int border);   // 0x00A6CF00
	uint32_t GetCount();                                                       // 0x00A6CBC0
	const cTileCell &GetCell(uint32_t index);                                  // 0x00A6CD10
	uint32_t data[10];
};

// the game's vector: resize takes the fill value by reference
class cTextureVector : public std::vector<uint32_t>
{
public:
	void resize(uint32_t count, const uint32_t &fill);   // 0x006BDF10
};

class cIGfxSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void ReleaseTextures();   // +0x18
};

class cGfxSys : public cIGfxSystem
{
public:
	bool CreateTextures(uint32_t arg);   // 0x00991440

	uint32_t pad_0x04[3];       // two more interface bases and a count
	cIGZSurface *surface;       // +0x10
	cTextureVector textures;    // +0x14
	uint32_t textureFormat;     // +0x20
	cTileGrid grid;             // +0x24
	uint32_t pad_0x4c[4];
	bool ready;                 // +0x5C
};

#pragma code_seg(".text$00991440")
bool cGfxSys::CreateTextures(uint32_t arg)
{
	ReleaseTextures();
	{
		cRZRect rect(surface->GetRect());   // (all four sides are read before the size is computed)
		grid.Setup(cTileSize(rect.Width(), rect.Height()), 0x10, 0x100, 1);
	}
	cIGZUnknown *framework = RZGetFrameworkService();   // (the smart pointer is cleared after this call)
	cRZAutoRefCount<cIGZTextureService> service;
	if (framework->QueryInterface(0xC47B747C, (void **)&service.p))
	{
		cIGZTextureManager *manager = service->GetManager();
		uint32_t count = grid.GetCount();
		cTextureVector &tiles = textures;   // (one pointer to the vector serves the test, the resize and the loop)
		if (tiles.empty())
		{
			switch (surface->GetFormat().format)
			{
			case 4:
			case 6:
				textureFormat = 3;
				break;
			case 7:
				textureFormat = 2;
				break;
			case 8:
				textureFormat = 1;
				break;
			case 2:
			case 3:
			case 5:
			case 9:
				textureFormat = 4;
				break;
			default:
				textureFormat = 4;
				break;
			}
		}
		tiles.resize(count, 0);
		surface->GetRect();
		for (uint32_t i = 0; i < count; i++)
		{
			const cTileCell &cell = grid.GetCell(i);
			tiles[i] = manager->CreateTexture(textureFormat, cell.width, cell.height, 1, 1);
		}
		ready = true;
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00991440
