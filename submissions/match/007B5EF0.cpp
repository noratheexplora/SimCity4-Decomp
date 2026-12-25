// flags: game
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// Pixel format handed to the surfaces by value: a format code and its depth.
struct cPixelFormat
{
	int format;
	int bits;
	cPixelFormat(int code) : format(code), bits(BitsOf(code)) {}
	cPixelFormat(const cPixelFormat &other) : format(other.format), bits(other.bits) {}
	static int BitsOf(int code)
	{
		switch (code)
		{
		case 2: return 8;
		case 3: case 4: case 5: case 6: case 7: return 16;
		case 8: case 9: return 32;
		default: return 0;
		}
	}
};

class cIGZSurface : public cIGZUnknown
{
public:
	virtual bool Init(int width, int height, cPixelFormat format) = 0;   // +0x0c
	virtual bool Shutdown() = 0;                                         // +0x10
};

struct sDisplayMode
{
	int field_0x00;
	uint32_t depth;
};

class cIGZDisplay : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual sDisplayMode GetMode() = 0;                                  // +0x3c
};

class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateSurface(cIGZSurface **surface) = 0;               // +0x0c
	virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0;
	virtual cIGZDisplay *GetDisplay() = 0;                               // +0x20
};
extern cIGZGraphicSystem *g_renderer;

// 32 bit surfaces on a display with more than 16 bits a pixel, 16 bit ones otherwise.
inline int FormatForDepth(uint32_t depth)
{
	return depth > 16 ? 9 : 4;
}

class cSC4TiledScrollingCanvas
{
public:
	struct sTile
	{
		cRZAutoRefCount<cIGZSurface> surface;
		int field_0x04;
		sTile() {}
	};
	typedef std::vector<sTile> TileVector;

	bool Init(int width, int height, int tileWidth, int tileHeight, cIGZUnknown *source);
	bool Clear();                                    // 0x007B5350
private:
	char pad_0x00[0xc];
	TileVector mTiles;                               // +0x0c
	int field_0x18, field_0x1c, field_0x20, field_0x24;  // +0x18
	int mTileWidth;                                  // +0x28
	int mTileHeight;                                 // +0x2c
	int mColumns;                                    // +0x30
	int mRows;                                       // +0x34
	int mWidth;                                      // +0x38
	int mHeight;                                     // +0x3c
	cRZAutoRefCount<cIGZUnknown> mSource;            // +0x40
};

#pragma code_seg(".text$007B5EF0")
bool cSC4TiledScrollingCanvas::Init(int width, int height, int tileWidth, int tileHeight, cIGZUnknown *source)
{
	mTileWidth = tileWidth;
	mTileHeight = tileHeight;
	mColumns = (width - 1) / tileWidth + 2;
	mRows = (height - 1) / tileHeight + 2;
	mWidth = width;
	mHeight = height;
	mSource = source;

	cIGZGraphicSystem *graphics = g_renderer;
	int format = FormatForDepth(graphics->GetDisplay()->GetMode().depth);

	mTiles.resize(mColumns * mRows);
	TileVector::iterator last = mTiles.end();
	for (TileVector::iterator tile = mTiles.begin(); tile != last; ++tile)
	{
		if (!graphics->CreateSurface((cIGZSurface **)tile->surface.AsPPVoid())
			|| !tile->surface->Init(mTileWidth, mTileHeight, cPixelFormat(format)))
		{
			Clear();
			return false;
		}
	}
	field_0x18 = 0;
	field_0x1c = 0;
	field_0x20 = 0;
	field_0x24 = 0;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
