// nSGLDX7::cGDriver::Clear (0x008DC740), the software renderer's buffer clear: fills the viewport part of the depth
// and colour buffers and zeroes the tags of the 16x16 pixel tiles it covers. FillRect (0x008DA9A0) is its file-static helper.
#include <vector>
#include "GLDriver.h"

void __cdecl FillDepthBuffer(uint32_t width, uint32_t height, uint8_t *bits, int32_t pitch);   // 0x008DD310 (whole buffer, MMX)
void __cdecl FillColorBuffer(uint32_t width, uint32_t height, uint8_t *bits, int32_t pitch);   // 0x008DD350 (whole buffer, MMX)
void __cdecl FastFill(void *dst, uint32_t value, uint32_t count);      // 0x008DDFD0 (dwords; thunk through [0xB16100])
void __cdecl FastFillEnd();                                            // 0x008DDFE0 (thunk through [0xB5CA94])
void __cdecl RZMemSet16(void *dst, uint32_t value, uint32_t count);    // 0x0090FFC8

extern uint32_t gClearDepth;    // 0x00B16080 (name inferred)
extern uint32_t gClearColorA;   // 0x00B5C490

class cIGLColorBufferCopy   // vtable 0x00ACC624, base at +4
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
};

class cGDriverBase   // vtable 0x00ACC634, base at +0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
};

class cGDriver : public cGDriverBase, public cIGLColorBufferCopy, public nSGLGL::cIGZGDriver   // TODO(layout): members used here only
{
public:
	virtual void Clear(uint32_t mask);   // slot 11 of the base at +8
	void FlushPrimitives();              // 0x008E0100

private:
	uint8_t pad_0x0c[0xa8 - 0x0c];
	uint8_t *colorBits;      // +0xa8, 32-bit pixels
	int32_t colorPitch;      // +0xac
	uint8_t *depthBits;      // +0xb0, 16-bit values (cleared under the depth mask; colorBits16 in 0x008EB180)
	int32_t depthPitch;      // +0xb4
	uint8_t pad_0xb8[4];
	uint32_t viewportX;      // +0xbc
	uint32_t viewportY;      // +0xc0
	uint32_t viewportWidth;  // +0xc4
	uint32_t viewportHeight; // +0xc8
	uint8_t pad_0xcc[0x19c - 0xcc];
	uint32_t width;          // +0x19c
	uint32_t height;         // +0x1a0
	uint8_t pad_0x1a4[0x1d1 - 0x1a4];
	bool depthMask;          // +0x1d1
	uint8_t pad_0x1d2[0x3ec - 0x1d2];
	std::vector<uint32_t> tiles;   // +0x3ec, one entry for each 16x16 pixels
	uint8_t pad_0x3f8[0x410 - 0x3f8];
	uint32_t tilesPerRow;    // +0x410
};

// The parameter order (pitch behind bits) was found by trying the orders; FillRect16 below has the same one.
#pragma code_seg(".text$008DA9A0")
static void FillRect(uint8_t *bits, int32_t pitch, uint32_t width, uint32_t height, uint32_t value)
{
	if (width && height)
	{
		do
		{
			FastFill(bits, value, width);
			bits += pitch;
		}
		while (--height);
		FastFillEnd();
	}
}

#pragma code_seg(".text$008DC740")
// codegen-only: __forceinline. The binary has this body expanded in Clear; as a static function cl calls it.
__forceinline void FillRect16(uint8_t *bits, int32_t pitch, uint32_t width, uint32_t height, uint32_t value)
{
	if (width && height)
	{
		do
		{
			RZMemSet16(bits, value, width);
			bits += pitch;
		}
		while (--height);
	}
}

void cGDriver::Clear(uint32_t mask)
{
	FlushPrimitives();
	if ((viewportX | viewportY) == 0 && viewportWidth == width && viewportHeight == height)
	{
		if ((mask & 0x1000) && depthMask)
			FillDepthBuffer(width, height, depthBits, depthPitch);
		if (mask & 0x4000)
		{
			FillColorBuffer(width, height, colorBits, colorPitch);
			FastFill(tiles.begin(), 0, tiles.size());
			FastFillEnd();
		}
	}
	else
	{
		if ((mask & 0x1000) && depthMask)
		{
			FillRect16(depthBits + depthPitch * viewportY + viewportX * 2, depthPitch, viewportWidth, viewportHeight, gClearDepth);
		}
		if (mask & 0x4000)
		{
			FillRect(colorBits + colorPitch * viewportY + viewportX * 4, colorPitch, viewportWidth, viewportHeight, gClearColorA);
			uint32_t left = viewportX >> 4;
			uint32_t top = viewportY >> 4;
			uint32_t right = (viewportX + viewportWidth - 1) >> 4;
			uint32_t bottom = (viewportY + viewportHeight - 1) >> 4;
			FillRect(reinterpret_cast<uint8_t *>(&tiles[top * tilesPerRow + left]), tilesPerRow * 4, right - left + 1, bottom - top + 1, 0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
