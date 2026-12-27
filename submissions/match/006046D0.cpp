// Uploads a picture as a square texture. A picture of another shape or depth is first drawn into a square 32-bit
// buffer, which is then uploaded by a call of the same function.
// The driver is cIGZGDriver: slots +0xf0 and +0xf4 are CreateTexture and LoadTextureLevel (OpenGL body 0x0087C870, 10 arguments).
// The pitch is read into a local first, as in integrated 0082A2F0 and 0080A7C0. In both siblings the pitch has several uses, here it has
// one use: with GetPitch() inside the sum twelve rows differ (rel 0.028).
// A flag set by a chain of && and tested once with '!' is also in integrated 00494390 and 004B8790; without it the
// upload block comes before the conversion block (rel 0.287).
#include <algorithm>
#include "gzcom.h"

#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cRZRect { int32_t left, top, right, bottom; };
struct cGZBufferFormat
{
	cGZBufferFormat(uint32_t type_, uint32_t bitsPerPixel_) : type(type_), bitsPerPixel(bitsPerPixel_) {}
	cGZBufferFormat(const cGZBufferFormat &other) : type(other.type), bitsPerPixel(other.bitsPerPixel) {}
	uint32_t type, bitsPerPixel;
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t width, uint32_t height, cGZBufferFormat format);   // +0x0c
	SLOT(10) SLOT(14)
	virtual bool Lock(uint32_t flags);                           // +0x18
	virtual bool Unlock(uint32_t flags);                         // +0x1c
	SLOT(20)
	virtual int GetWidth();                                      // +0x24
	virtual int GetHeight();                                     // +0x28
	SLOT(2c)
	virtual const cRZRect &GetRect();                            // +0x30
	SLOT(34) SLOT(38) SLOT(3c)
	virtual int GetBitsPerPixel();                               // +0x40
	SLOT(44)
	virtual void Clear(uint32_t color, int);                     // +0x48
	SLOT(4c) SLOT4(5) SLOT4(6) SLOT(70)
	virtual bool Blt(cIGZBuffer *source, const cRZRect &sourceArea, const cRZRect &targetArea, int);   // +0x74
	SLOT(78) SLOT(7c) SLOT(80) SLOT(84)
	virtual uint8_t *GetPixels();                                // +0x88
	virtual int GetPitch();                                      // +0x8c
};
class cIGZGDriver : public cIGZUnknown
{
public:
	SLOT(0c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c)
	SLOT4(d) SLOT4(e)
	virtual intptr_t CreateTexture(uint32_t internalFormat, uint32_t width, uint32_t height, uint32_t levels, uint32_t hintFlags);   // +0xf0
	virtual void LoadTextureLevel(uint32_t texture, int32_t level, uint32_t x, uint32_t y, uint32_t width, uint32_t height,
		uint32_t format, uint32_t type, uint32_t stride, const void *pixels);   // +0xf4
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(cIGZBuffer **buffer);              // +0x0c
};
cIGZGraphicSystem *__cdecl RZGetGraphicSystem();   // 0x00913C1A

inline int NextPowerOfTwo(int size)
{
	int power = 1;
	while (power < size)
		power *= 2;
	return power;
}
#pragma code_seg(".text$006046D0")
bool __cdecl FUN_006046d0(cIGZBuffer *image, cIGZGDriver *driver, uint32_t *texture, bool alpha, const cRZRect *area, int *textureWidth, int *textureHeight)
{
	if (image->Lock(0x8040))
	{
		uint8_t *pixels = image->GetPixels();
		int imageWidth = image->GetWidth();
		int imageHeight = image->GetHeight();
		int bitsPerPixel = image->GetBitsPerPixel();
		int format = alpha ? 4 : 1;
		int width = imageWidth;
		int height = imageHeight;
		if (area)
		{
			width = area->right - area->left;
			height = area->bottom - area->top;
		}
		int squareWidth = NextPowerOfTwo(width);
		int squareHeight = NextPowerOfTwo(height);
		int size = std::max(squareWidth, squareHeight);
		bool canUploadDirectly = width == size && height == size && bitsPerPixel == 32;
		if (!canUploadDirectly)
		{
			cIGZBuffer *square = 0;
			cIGZGraphicSystem *graphicSystem = RZGetGraphicSystem();
			bool result = false;
			if (graphicSystem && graphicSystem->CreateBuffer(&square))
			{
				if (square->Init(size, size, cGZBufferFormat(9, 32)))
				{
					if (square->Lock(0x8010))
					{
						square->Clear(0, 0);
						square->Blt(image, image->GetRect(), image->GetRect(), 0);
						square->Unlock(0x8010);
					}
					result = FUN_006046d0(square, driver, texture, alpha, 0, textureWidth, textureHeight);
				}
				square->Release();
			}
			image->Unlock(0x8040);
			return result;
		}
		if (textureWidth)
			*textureWidth = size;
		if (textureHeight)
			*textureHeight = size;
		*texture = driver->CreateTexture(format, size, size, 1, 2);
		if (area)
		{
			int pitch = image->GetPitch();
			pixels += area->top * pitch + area->left * 4;
		}
		driver->LoadTextureLevel(*texture, 0, 0, 0, width, height, 3, 1, imageWidth, pixels);
		image->Unlock(0x8040);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
