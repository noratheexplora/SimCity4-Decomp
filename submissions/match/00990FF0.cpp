// flags: o2
// cGZBufferSimGLCache::Refresh: copies the dirty tiles of the sim buffer into GL textures.
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// pixel format of a surface, returned by value (8 bytes, hidden pointer)
struct cPixelFormat
{
	cPixelFormat();
	int32_t format;
	uint32_t bits;
};

template <int N> struct cSlot {};
template <int N, class Base> class cSlotsTo : public cSlotsTo<N - 1, Base>
{
public:
	virtual void Unknown(cSlot<N>) = 0;
};
template <class Base> class cSlotsTo<0, Base> : public Base {};

class cIGZBufferSim : public cSlotsTo<12, cIGZUnknown>
{
public:
	virtual cPixelFormat GetFormat() = 0;            // +0x3C
	virtual void vfn_0x40() = 0;
	virtual int32_t GetBytesPerPixel() = 0;          // +0x44
	virtual void vfn_0x48() = 0; virtual void vfn_0x4c() = 0; virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0; virtual void vfn_0x5c() = 0;
	virtual bool HasTransparency() = 0;              // +0x60
	virtual void vfn_0x64() = 0;
	virtual void GetTransparentColor(uint32_t &color) = 0;   // +0x68
	virtual void vfn_0x6c() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0; virtual void vfn_0x7c() = 0; virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual uint8_t *GetBits() = 0;                  // +0x88
	virtual int32_t GetPitch() = 0;                  // +0x8C
	virtual uint32_t GetFrame() = 0;                 // +0x90
};

// texture manager: only slot 61 is used here
class cIGZTextureManager : public cSlotsTo<58, cIGZUnknown>
{
public:
	virtual void UploadTexture(uint32_t texture, uint32_t level, int32_t x, int32_t y, int32_t width, int32_t height, uint32_t format, uint32_t type, int32_t rowLength, const void *pixels) = 0;   // +0xF4
};

class cIGZTextureService : public cIGZUnknown
{
public:
	virtual cIGZTextureManager *GetManager() = 0;   // +0x0C
};

cIGZUnknown *RZGetFrameworkService();   // 0x00913C1A

struct cTile { int32_t x, y, destX, destY, width, height; };
struct cTileCell
{
	std::vector<cTile> tiles;
	int32_t width;              // +0x0C
	int32_t height;             // +0x10
};

// splits a surface into texture tiles
class cTileGrid
{
public:
	int32_t GetCount();                        // 0x00A6CBC0
	const cTileCell &GetCell(int32_t index);   // 0x00A6CD10
	uint32_t data[10];
};

void Blit1555(void *dst, int32_t dstPitch, const void *src, int32_t srcPitch, int32_t width, int32_t height, uint32_t mask);   // 0x008D0820
void Blit4444(void *dst, int32_t dstPitch, const void *src, int32_t srcPitch, int32_t width, int32_t height, uint32_t mask);   // 0x008D0860
void Blit8888(void *dst, int32_t dstPitch, const void *src, int32_t srcPitch, int32_t width, int32_t height, uint32_t mask);   // 0x008D08A0


class cGZBufferSimGLCache
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool InitCache(uint32_t arg);   // +0x14
	virtual bool ShutdownCache();
	virtual bool IsDirty();                 // +0x1C
	virtual void Invalidate();
	virtual bool IsAllocated();
	virtual bool Refresh(uint32_t arg);     // +0x28

	uint32_t pad_0x04[3];             // two more interface bases and a count
	cIGZBufferSim *buffer;            // +0x10
	std::vector<uint32_t> textures;   // +0x14
	uint32_t textureFormat;           // +0x20
	cTileGrid grid;                   // +0x24
	uint32_t pad_0x4c[4];
	bool dirty;                       // +0x5C
	uint32_t frame;                   // +0x60
	uint32_t lastArg;                 // +0x64
};
#pragma code_seg(".text$00990FF0")
bool cGZBufferSimGLCache::Refresh(uint32_t arg)
{
	lastArg = arg;
	if (textures.empty())
		InitCache(arg);
	if (IsDirty())
	{
		cIGZUnknown *framework = RZGetFrameworkService();
		cRZAutoRefCount<cIGZTextureService> service;
		int32_t format = buffer->GetFormat().format;
		uint32_t glFormat, glType;
		switch (format)
		{
		case 4:
		case 6:
			glType = 10;
			glFormat = 3;
			break;
		case 7:
			glType = 13;
			glFormat = 3;
			break;
		case 9:
			glType = 1;
			glFormat = 3;
			break;
		}
		uint8_t *bits = buffer->GetBits();
		int32_t pitch = buffer->GetPitch();
		int32_t bytesPerPixel = buffer->GetBytesPerPixel();
		if (framework->QueryInterface(0xC47B747C, service.AsPPVoid()))
		{
			cIGZTextureManager *manager = service->GetManager();
			if (buffer->HasTransparency())
			{
				int32_t count = grid.GetCount();
				uint32_t transparent = 0;
				uint32_t largest = 0;
				buffer->GetTransparentColor(transparent);
				for (int32_t i = 0; i < count; i++)
				{
					const cTileCell &cell = grid.GetCell(i);
					uint32_t area = cell.height * cell.width;
					largest = std::max(area, largest);
				}
				std::vector<uint8_t> scratch(largest * bytesPerPixel);
				for (int32_t i = 0; i < count; i++)
				{
					const cTileCell &cell = grid.GetCell(i);
					int32_t height = cell.height;
					int32_t width = cell.width;
					std::vector<cTile>::const_iterator it = cell.tiles.begin();
					std::vector<cTile>::const_iterator end = cell.tiles.end();
					for (; it != end; ++it)
					{
						int32_t destY = it->destY;
						int32_t destX = it->destX;
						const uint8_t *src = bits + it->y * pitch + it->x * bytesPerPixel;
						switch (format)
						{
						case 4:
						case 6:
							Blit1555(&scratch[(destY * width + destX) * 2], width * 2, src, pitch, it->width, it->height, transparent);
							break;
						case 7:
							Blit4444(&scratch[(destY * width + destX) * 2], width * 2, src, pitch, it->width, it->height, transparent);
							break;
						case 9:
							Blit8888(&scratch[(destY * width + destX) * 4], width * 4, src, pitch, it->width, it->height, transparent);
							break;
						}
					}
					manager->UploadTexture(textures[i], 0, 0, 0, width, height, glFormat, glType, width, &scratch[0]);
				}
			}
			else
			{
				int32_t count = grid.GetCount();
				for (int32_t i = 0; i < count; i++)
				{
					const cTileCell &cell = grid.GetCell(i);
					std::vector<cTile>::const_iterator it = cell.tiles.begin();
					std::vector<cTile>::const_iterator end = cell.tiles.end();
					for (; it != end; ++it)
						manager->UploadTexture(textures[i], 0, it->destX, it->destY, it->width, it->height, glFormat, glType,
							pitch / bytesPerPixel, bits + it->y * pitch + it->x * bytesPerPixel);
				}
			}
		}
		dirty = false;
		frame = buffer->GetFrame();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
