// cGfxDriverBase::Blit (0x0098F110): draws part of a surface on the screen, either straight
// through the driver's BitBlt/StretchBlt or as one textured quad per tile of the surface's
// texture cache. Slot 13 of the interface at +0x20 of the graphics system class (vtable
// 0x00ADAFF0), so `this` is that sub-object. Class and member names inferred; the driver
// interface is the integrated nSGLGL::cIGZGDriver, the texture cache the matched
// cGZBufferSimGLCache (0x009916E0).
#include <deque>
#include <vector>
#include "GLDriver.h"
#include "cRZAutoRefCount.h"
#include "cRZRefCount.h"

using nSGLGL::cIGZGDriver;

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	// 0x0079DD60, the integrated body; visible as in the original file (Blit keeps the tile pointer in a register over the call)
	bool Intersect(const cRZRect &a, const cRZRect &b)
	{
		if (a.right > b.left && a.left < b.right && a.bottom > b.top && a.top < b.bottom)
		{
			left = a.left > b.left ? a.left : b.left;
			top = a.top > b.top ? a.top : b.top;
			right = a.right < b.right ? a.right : b.right;
			bottom = a.bottom < b.bottom ? a.bottom : b.bottom;
			return true;
		}
		left = right = top = bottom = 0;
		return false;
	}
	int32_t left, top, right, bottom;
};

// one tile (as in the integrated deque code, GfxSysDeque.cpp)
struct sEl { std::vector<int> v; unsigned a, b; };

class cIGZBufferGLCache : public cIGZUnknown   // vtable 0x00ADB26C
{
public:
	virtual bool Init(cIGZUnknown *buffer) = 0;
	virtual bool Shutdown() = 0;
	virtual bool InitCache(uint32_t flags) = 0;
	virtual void ShutdownCache() = 0;
	virtual bool IsDirty() = 0;
	virtual void Invalidate() = 0;
	virtual bool IsAllocated() = 0;
	virtual bool Refresh(uint32_t flags) = 0;
	virtual void vfn_0x2c() = 0;
};

struct cTextureSize { int32_t width, height; };

// where a tile lies in the surface and in its texture
struct cTextureTile
{
	int32_t x, y;
	uint32_t u, v;
	int32_t width, height;
};

class cIGZBufferClient : public cIGZUnknown   // vtable 0x00ADB29C (name inferred)
{
public:
	virtual int32_t GetTextureCount() = 0;       // 0x0c
	virtual int32_t GetMaxTileCount() = 0;       // 0x10
	virtual void GetTextureTiles(int32_t index, uint32_t *texture, cTextureSize *size, const cTextureTile **tiles, uint32_t *count) = 0;   // 0x14
};

class cGZBufferSimGLCache : public cIGZBufferGLCache, public cIGZBufferClient, public cRZRefCount
{
public:
	cGZBufferSimGLCache();   // 0x009916E0

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init(cIGZUnknown *buffer);
	virtual bool Shutdown();
	virtual bool InitCache(uint32_t flags);
	virtual void ShutdownCache();
	virtual bool IsDirty();
	virtual void Invalidate();
	virtual bool IsAllocated();
	virtual bool Refresh(uint32_t flags);
	virtual void vfn_0x2c();
	virtual int32_t GetTextureCount();
	virtual int32_t GetMaxTileCount();
	virtual void GetTextureTiles(int32_t index, uint32_t *texture, cTextureSize *size, const cTextureTile **tiles, uint32_t *count);

private:
	cIGZUnknown *mpBuffer;             // +0x10 (set by Init)
	std::vector<uint32_t> mTextures;   // +0x14
	uint32_t mTextureFormat;           // +0x20
	std::deque<sEl> mTiles;            // +0x24
	uint32_t pad_0x4c[4];
	bool mbAllocated;                  // +0x5c
	uint32_t mField60;                 // +0x60
	uint32_t mField64;                 // +0x64 (the object is allocated with 0x68 bytes)
};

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

class cIGZSurfaceHead : public cSlotsTo<12, cIGZUnknown>
{
public:
	virtual cPixelFormat GetFormat() = 0;       // 0x3c
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual bool HasColorKey() = 0;             // 0x60
	virtual void vfn_0x64() = 0;
	virtual void GetColorKey(uint32_t *key) = 0;   // 0x68
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
};
class cIGZSurface : public cIGZSurfaceHead
{
public:
	virtual uint8_t *GetBits() = 0;             // 0x88
	virtual uint32_t GetPitch() = 0;            // 0x8c
	virtual void vfn_0x90() = 0;
	virtual cIGZBufferGLCache *GetCache() = 0;  // 0x94
};

// the colour a surface is multiplied with (0x86D72B57, as in the integrated 0x0082B080)
class cIGZWinSurfaceFade : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual bool GetColor(uint8_t *r, uint8_t *g, uint8_t *b, uint8_t *a) = 0;   // 0x10
};

class cIGZWinSurfaceFactory : public cSlotsTo<7, cIGZUnknown>
{
public:
	virtual uint32_t vfn_0x28() = 0;
};
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();    // 0x00449720
	~cRZSysServPtrGame();   // 0x004495C0
	T *operator->() const { return srv; }
	operator T *() const { return srv; }
protected:
	T *srv;
};
typedef cRZSysServPtrGame<cIGZWinSurfaceFactory, 0x4B2EA3B3, 0xEB2EA3CB> cSurfaceFactoryPtr;

struct cBlitVertex
{
	float x, y, z;
	uint8_t blue, green, red, alpha;
	float u, v;
};

// Vectors with room for the first elements in the object (integrated SmallBufVector.cpp)
class cVec24
{
public:
	cVec24(uint32_t n);   // 0x0098F020
	~cVec24()
	{
		while (e > b)
			--e;
		operator delete[](h);
	}
	cBlitVertex &operator[](int32_t i) { return b[i]; }
	cBlitVertex *begin() { return b; }
private:
	cBlitVertex *b, *e, *c, *h;
	uint8_t buf[64 * sizeof(cBlitVertex)];
};
class cVec16
{
public:
	cVec16(uint32_t n);   // 0x0098F060
	~cVec16()
	{
		while (e > b)
			--e;
		operator delete[](h);
	}
	uint16_t &operator[](int32_t i) { return b[i]; }
	uint16_t *begin() { return b; }
private:
	uint16_t *b, *e, *c, *h;
	uint16_t buf[96];
};

class cIGZGraphicSystem2D
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZGDriver *GetDriver();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual bool Blit(cIGZSurface *surface, const cRZRect &source, const cRZRect &dest);   // 0x0098F110
};

// The blit interface is the base at +0x20, so the override gets the address of that base.
class cGZGraphicSystemHead
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	uint8_t pad_0x04[0x20 - 4];
};
class cGfxDriverBase : public cGZGraphicSystemHead, public cIGZGraphicSystem2D
{
public:
	virtual bool Blit(cIGZSurface *surface, const cRZRect &source, const cRZRect &dest);   // 0x0098F110, slot 13 of the second base

private:
	uint8_t pad_0x04[0x80 - 4];
	bool stretchDirect;      // +0x80 of the second base: stretch in the direct path
	bool drawDirect;         // +0x81: BitBlt instead of textured quads
	uint8_t pad_0x82[0xec - 0x82];
	bool blendDisabled;      // +0xec
	float alphaReference;    // +0xf0
};

#pragma code_seg(".text$0098F110")
bool cGfxDriverBase::Blit(cIGZSurface *surface, const cRZRect &source, const cRZRect &dest)
{
	cIGZGDriver *driver = GetDriver();
	if (!driver)
		return false;
	if (!driver->IsDeviceReady())
		return false;

	uint8_t red, green, blue, alpha;
	bool hasFade = false;
	cIGZWinSurfaceFade *fade = 0;
	if (surface->QueryInterface(0x86D72B57, (void **)&fade))
	{
		hasFade = fade->GetColor(&red, &green, &blue, &alpha);
		fade->Release();
		fade = 0;
	}

	uint32_t format, type;
	uint32_t bytesPerPixel = 1;
	bool hasAlpha = true;
	switch (surface->GetFormat().format)
	{
	case 4:
		hasAlpha = false;
	case 6:
		format = 3;
		type = 10;
		bytesPerPixel = 2;
		break;
	case 7:
		format = 3;
		type = 13;
		bytesPerPixel = 2;
		break;
	case 8:
		format = 2;
		type = 1;
		bytesPerPixel = 3;
		hasAlpha = false;
		break;
	case 9:
		format = 3;
		type = 1;
		bytesPerPixel = 4;
		break;
	case 2:
		format = 5;
		type = 1;
		break;
	default:
		return false;
	}

	if (drawDirect)
	{
		uint32_t pitch = surface->GetPitch();
		bool hasColorKey = surface->HasColorKey();
		uint32_t colorKey = 0;
		uint8_t *bits = surface->GetBits();
		if (hasColorKey)
			surface->GetColorKey(&colorKey);
		bits += source.top * pitch + source.left * bytesPerPixel;
		driver->PixelStore(0, pitch / bytesPerPixel);

		int32_t destX = dest.left;
		int32_t destY = dest.top;
		int32_t destWidth = dest.Width();
		int32_t destHeight = dest.Height();
		int32_t sourceWidth = source.Width();
		int32_t sourceHeight = source.Height();
		bool sameSize = sourceWidth == destWidth && sourceHeight == destHeight;
		if (!hasAlpha)
		{
			if (sameSize)
				driver->BitBlt(destX, destY, destWidth, destHeight, format, type, bits, hasColorKey, &colorKey);
			else if (stretchDirect)
				driver->StretchBlt(destX, destY, destWidth, destHeight, sourceWidth, sourceHeight, format, type, bits, hasColorKey, &colorKey);
		}
		else
		{
			if (sameSize)
				driver->BitBltAlphaModulate(destX, destY, destWidth, destHeight, format, type, bits, hasColorKey, &colorKey, 0xFFFFFFFF);
			else if (stretchDirect)
				driver->StretchBltAlphaModulate(destX, destY, destWidth, destHeight, sourceWidth, sourceHeight, format, type, bits, hasColorKey, &colorKey, 0xFFFFFFFF);
		}
		return true;
	}

	cIGZBufferGLCache *cache = surface->GetCache();
	if (!cache)
	{
		cache = new cGZBufferSimGLCache;
		cache->Init(surface);
	}
	cRZAutoRefCount<cIGZBufferClient> textures;
	if (cache->QueryInterface(0xEB4D101F, textures.AsPPVoid()))
	{
		driver->TexStage(1);
		driver->Disable(5);
		driver->TexStage(0);
		driver->Enable(5);
		driver->TexStageMatrix(0, 3, 2, 1);

		int32_t sourceWidth = source.Width();
		int32_t destWidth = dest.Width();
		bool stretch = sourceWidth != destWidth || source.Height() != dest.Height();
		float scaleX = 1.0f;
		float scaleY = 1.0f;
		if (stretch)
		{
			scaleX = (float)destWidth / sourceWidth;
			scaleY = (float)dest.Height() / source.Height();
		}
		surface->GetBits();
		surface->GetPitch();
		if (hasFade)
			driver->TexEnv(0, 0, 1);
		else
			driver->TexEnv(0, 0, 0);
		driver->DepthMask(false);
		driver->DepthFunc(7);
		if (hasAlpha)
		{
			driver->Enable(0);
			driver->AlphaFunc(4, alphaReference);
		}
		else
			driver->Disable(0);
		if (!blendDisabled && hasAlpha)
		{
			driver->Enable(4);
			driver->BlendFunc(4, 5);
		}
		else
			driver->Disable(4);
		if (stretch)
		{
			driver->TexParameter(0, 1, 1);
			driver->TexParameter(0, 0, 1);
		}
		else
		{
			driver->TexParameter(0, 1, 0);
			driver->TexParameter(0, 0, 0);
		}
		driver->TexParameter(0, 2, 2);
		driver->TexParameter(0, 3, 2);

		uint32_t cacheFlags = 0;
		cSurfaceFactoryPtr factory;
		if (factory)
			cacheFlags = factory->vfn_0x28();
		cache->Refresh(cacheFlags);

		int32_t textureCount = textures->GetTextureCount();
		int32_t maxTiles = textures->GetMaxTileCount();
		cVec24 vertices(maxTiles * 4);
		cVec16 indices(maxTiles * 6);
		driver->InterleavedArrays(10, 0, vertices.begin());
		for (int32_t i = 0; i < maxTiles * 4; ++i)
		{
			if (hasFade)
			{
				vertices[i].red = red;
				vertices[i].green = green;
				vertices[i].blue = blue;
				vertices[i].alpha = alpha;
			}
			else
			{
				vertices[i].red = 0xFF;
				vertices[i].green = 0xFF;
				vertices[i].blue = 0xFF;
				vertices[i].alpha = 0xFF;
			}
			vertices[i].z = 0.0f;
		}
		for (int32_t quad = 0; quad < maxTiles; ++quad)
		{
			indices[quad * 6] = quad * 4;
			indices[quad * 6 + 1] = quad * 4 + 1;
			indices[quad * 6 + 2] = quad * 4 + 2;
			indices[quad * 6 + 3] = quad * 4;
			indices[quad * 6 + 4] = quad * 4 + 2;
			indices[quad * 6 + 5] = quad * 4 + 3;
		}

		for (int32_t n = 0; n < textureCount; ++n)
		{
			int32_t quads = 0;
			uint32_t texture;
			cTextureSize size;
			const cTextureTile *tiles;
			uint32_t tileCount;
			textures->GetTextureTiles(n, &texture, &size, &tiles, &tileCount);
			driver->SetTexture(texture, 0);
			for (uint32_t k = 0; k < tileCount; ++k)
			{
				cRZRect tileRect;
				tileRect.left = tiles[k].x;
				tileRect.right = tileRect.left + tiles[k].width;
				tileRect.top = tiles[k].y;
				tileRect.bottom = tileRect.top + tiles[k].height;
				cRZRect clip;
				if (clip.Intersect(source, tileRect))
				{
					cBlitVertex *vertex = &vertices[quads * 4];
					int32_t offsetX = clip.left - tiles[k].x;
					int32_t offsetY = clip.top - tiles[k].y;
					int32_t width = clip.Width();
					int32_t height = clip.Height();
					float u0 = tiles[k].u + offsetX;
					float v0 = tiles[k].v + offsetY;
					float u1 = tiles[k].u + offsetX + width;
					float v1 = tiles[k].v + offsetY + height;
					if (stretch)
					{
						vertex[0].x = (clip.left - source.left) * scaleX + dest.left;
						vertex[0].y = (clip.top - source.top) * scaleY + dest.top;
						vertex[2].x = (clip.left + width - source.left) * scaleX + dest.left;
						vertex[2].y = (clip.top + height - source.top) * scaleY + dest.top;
						u0 += 0.5f;
						v0 += 0.5f;
						u1 -= 0.5f;
						v1 -= 0.5f;
					}
					else
					{
						vertex[0].x = dest.left + clip.left - source.left;
						vertex[0].y = dest.top + clip.top - source.top;
						vertex[2].x = dest.left + clip.left + width - source.left;
						vertex[2].y = dest.top + clip.top + height - source.top;
					}
					vertex[1].x = vertex[0].x;
					vertex[1].y = vertex[2].y;
					vertex[3].x = vertex[2].x;
					vertex[3].y = vertex[0].y;

					u0 /= size.width;
					v0 /= size.height;
					u1 /= size.width;
					v1 /= size.height;
					vertex[0].u = u0;
					vertex[0].v = v0;
					vertex[2].u = u1;
					vertex[2].v = v1;
					vertex[1].u = vertex[0].u;
					vertex[1].v = vertex[2].v;
					vertex[3].u = vertex[2].u;
					vertex[3].v = vertex[0].v;
					++quads;
				}
			}
			driver->DrawElements(0, quads * 6, 3, indices.begin());
		}

		driver->Disable(0);
		if (hasFade)
			driver->TexEnv(0, 0, 0);
	}
	return driver->GetError() == 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0098F110
