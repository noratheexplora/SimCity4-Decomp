// DrawLineAntialiasedNoClip (Mac name): an antialiased line on a 16- or 32-bit surface, two pixels per step
// weighted by a 16-bit error term. Every mode but 1 goes to the surface's own line method.
#include <algorithm>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef int int32_t;

enum ePixelFormat   // (names from the blend function each one selects)
{
	kFormat1555 = 4,
	kFormat565 = 5,
	kFormat555 = 6,
	kFormat4444 = 7,
	kFormat8888 = 8,
	kFormat888 = 9
};
struct cPixelFormat
{
	int32_t type;
	int32_t bitsPerPixel;
};

class cIGZBuffer   // (slots as used here)
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);     // 0x18
	virtual void Unlock(uint32_t flags);   // 0x1c
	virtual bool IsLocked();               // 0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void GetFormat(cPixelFormat *format);   // 0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual bool DrawLine(int32_t x0, int32_t y0, int32_t x1, int32_t y1, uint32_t color, int32_t mode);   // 0x70
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void *GetBits();       // 0x88
	virtual uint32_t GetPitch();   // 0x8c
};

uint32_t Blend4444(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x00985470
uint32_t Blend555(uint32_t src, uint32_t dst, uint32_t alpha);    // 0x009854F0
uint32_t Blend565(uint32_t src, uint32_t dst, uint32_t alpha);    // 0x00985560
uint32_t Blend8888(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x009855D0

#pragma code_seg(".text$00985690")
bool DrawLineAntialiasedNoClip(cIGZBuffer *buffer, int32_t x0, int32_t y0, int32_t x1, int32_t y1, uint32_t color, int32_t mode)
{
	if (mode == 1)
	{
		bool locked = false;
		if (!buffer->IsLocked())
		{
			if (!buffer->Lock(0x8040))
				return false;
			locked = true;
		}
		cPixelFormat pixelFormat;
		buffer->GetFormat(&pixelFormat);
		int32_t format = pixelFormat.type;
		int32_t bitsPerPixel = pixelFormat.bitsPerPixel;
		if (bitsPerPixel == 16 || bitsPerPixel == 24 || bitsPerPixel == 32)
		{
			// (one variable each for the whole drawing part: weight and errorAdj keep their stack slots in both
			// loops, 0x98597E/0x985B45 and 0x985902/0x985AB4)
			int32_t temp, deltaX, deltaY, stepX;
			uint16_t errorAcc, errorAdj, previous;
			uint32_t weight;
			int32_t pitch16 = buffer->GetPitch() >> 1;
			uint16_t *bits16 = static_cast<uint16_t *>(buffer->GetBits());
			uint32_t *bits32 = reinterpret_cast<uint32_t *>(bits16);
			int32_t pitch32 = pitch16 / 2;
			if (y0 == y1)
			{
				if (x0 > x1)
					{
						temp = x0;
						x0 = x1;
						x1 = temp;
					}
				deltaX = x1 - x0;
				if (bitsPerPixel == 16)
				{
					uint16_t *pixel = &bits16[y0 * pitch16 + x0];
					uint16_t *end = pixel + deltaX;
					for (; pixel < end; pixel++)
						*pixel = color;
				}
				else
				{
					uint32_t *pixel = &bits32[y0 * pitch32 + x0];
					uint32_t *end = pixel + deltaX;
					for (; pixel < end; pixel++)
						*pixel = color;
				}
			}
			else if (x0 == x1)
			{
				if (y0 > y1)
					{
						temp = y0;
						y0 = y1;
						y1 = temp;
					}
				deltaY = y1 - y0;
				if (bitsPerPixel == 16)
				{
					uint16_t *pixel = &bits16[y0 * pitch16 + x0];
					uint16_t *end = pixel + (deltaY + 1) * pitch16;
					for (; pixel < end; pixel += pitch16)
						*pixel = color;
				}
				else
				{
					uint32_t *pixel = &bits32[y0 * pitch32 + x0];
					uint32_t *end = pixel + (deltaY + 1) * pitch32;
					for (; pixel < end; pixel += pitch32)
						*pixel = color;
				}
			}
			else
			{
				if (y0 > y1)
				{
					{
						temp = y0;
						y0 = y1;
						y1 = temp;
					}
					{
						temp = x0;
						x0 = x1;
						x1 = temp;
					}
				}
				if (bitsPerPixel == 16)
					bits16[y0 * pitch16 + x0] = color;
				else
					bits32[y0 * pitch32 + x0] = color;

				deltaX = x1 - x0;
				deltaY = y1 - y0;
				if (deltaX >= 0)
					stepX = 1;
				else
				{
					stepX = -1;
					deltaX = -deltaX;
				}
				if (deltaX == deltaY)
				{
					if (bitsPerPixel == 16)
					{
						do
						{
							x0 += stepX;
							y0++;
							bits16[y0 * pitch16 + x0] = color;
						} while (--deltaY);
					}
					else
					{
						do
						{
							x0 += stepX;
							y0++;
							bits32[y0 * pitch32 + x0] = color;
						} while (--deltaY);
					}
				}
				else
				{
					errorAcc = 0;
					if (deltaY > deltaX)
					{
						errorAdj = (static_cast<uint32_t>(deltaX) << 16) / static_cast<uint32_t>(deltaY);
						while (--deltaY)
						{
							previous = errorAcc;
							errorAcc += errorAdj;
							if (previous >= errorAcc)
								x0 += stepX;
							y0++;
							switch (format)
							{
							case kFormat4444:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								weight = errorAcc >> 11;
								*pixel = Blend4444(color, *pixel, 0x1f - weight);
								pixel[stepX] = Blend4444(color, pixel[stepX], weight);
								break;
							}
							case kFormat8888:
							case kFormat888:
							{
								uint32_t *pixel = &bits32[y0 * pitch32 + x0];
								weight = errorAcc >> 8;
								*pixel = Blend8888(color, *pixel, 0xff - weight);
								pixel[stepX] = Blend8888(color, pixel[stepX], weight);
								break;
							}
							case kFormat1555:
							case kFormat555:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								weight = errorAcc >> 11;
								*pixel = Blend555(color, *pixel, 0x1f - weight);
								pixel[stepX] = Blend555(color, pixel[stepX], weight);
								break;
							}
							case kFormat565:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								weight = errorAcc >> 11;
								*pixel = Blend565(color, *pixel, 0x1f - weight);
								pixel[stepX] = Blend565(color, pixel[stepX], weight);
								break;
							}
							}
						}
					}
					else
					{
						errorAdj = (static_cast<uint32_t>(deltaY) << 16) / static_cast<uint32_t>(deltaX);
						while (--deltaX)
						{
							previous = errorAcc;
							errorAcc += errorAdj;
							if (previous >= errorAcc)
								y0++;
							x0 += stepX;
							switch (format)
							{
							case kFormat4444:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								weight = errorAcc >> 11;
								*pixel = Blend4444(color, *pixel, 0x1f - weight);
								pixel[pitch16] = Blend4444(color, pixel[pitch16], weight);
								break;
							}
							case kFormat8888:
							case kFormat888:
							{
								uint32_t *pixel = &bits32[y0 * pitch32 + x0];
								weight = errorAcc >> 8;
								*pixel = Blend8888(color, *pixel, 0xff - weight);
								pixel[pitch32] = Blend8888(color, pixel[pitch32], weight);
								break;
							}
							case kFormat1555:
							case kFormat555:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								weight = errorAcc >> 11;
								*pixel = Blend555(color, *pixel, 0x1f - weight);
								pixel[pitch16] = Blend555(color, pixel[pitch16], weight);
								break;
							}
							case kFormat565:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								weight = errorAcc >> 11;
								*pixel = Blend565(color, *pixel, 0x1f - weight);
								pixel[pitch16] = Blend565(color, pixel[pitch16], weight);
								break;
							}
							}
						}
					}
					if (bitsPerPixel == 16)
						bits16[y1 * pitch16 + x1] = color;
					else
						bits32[y1 * pitch32 + x1] = color;
				}
			}
		}
		if (locked)
			buffer->Unlock(0x8040);
		return true;
	}
	return buffer->DrawLine(x0, y0, x1, y1, color, mode);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00985690
