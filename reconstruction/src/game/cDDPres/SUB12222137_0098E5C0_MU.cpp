// The DirectDraw driver's present step: the software mouse cursor is drawn over the back buffer first.
#include "gzcom.h"

struct cRZRect
{
	int32_t left, top, right, bottom;
};

class cGDriverPage_0098E5C0
{
public:
	virtual void vfn_0x00_0098E5C0() = 0;
	virtual void vfn_0x04_0098E5C0() = 0;
	virtual void vfn_0x08_0098E5C0() = 0;
	virtual void vfn_0x0C_0098E5C0() = 0;
	virtual void vfn_0x10_0098E5C0() = 0;
	virtual void vfn_0x14_0098E5C0() = 0;
	virtual void vfn_0x18_0098E5C0() = 0;
	virtual void vfn_0x1C_0098E5C0() = 0;
	virtual void vfn_0x20_0098E5C0() = 0;
	virtual void vfn_0x24_0098E5C0() = 0;
	virtual void vfn_0x28_0098E5C0() = 0;
	virtual void vfn_0x2C_0098E5C0() = 0;
	virtual void vfn_0x30_0098E5C0() = 0;
	virtual void vfn_0x34_0098E5C0() = 0;
	virtual void vfn_0x38_0098E5C0() = 0;
	virtual void vfn_0x3C_0098E5C0() = 0;
	virtual void vfn_0x40_0098E5C0() = 0;
	virtual void vfn_0x44_0098E5C0() = 0;
	virtual void vfn_0x48_0098E5C0() = 0;
	virtual void vfn_0x4C_0098E5C0() = 0;
	virtual void vfn_0x50_0098E5C0() = 0;
	virtual void vfn_0x54_0098E5C0() = 0;
	virtual void vfn_0x58_0098E5C0() = 0;
	virtual void vfn_0x5C_0098E5C0() = 0;
	virtual void vfn_0x60_0098E5C0() = 0;
	virtual void vfn_0x64_0098E5C0() = 0;
	virtual void vfn_0x68_0098E5C0() = 0;
	virtual void vfn_0x6C_0098E5C0() = 0;
	virtual void vfn_0x70_0098E5C0() = 0;
	virtual void vfn_0x74_0098E5C0() = 0;
	virtual void vfn_0x78_0098E5C0() = 0;
	virtual void vfn_0x7C_0098E5C0() = 0;
	virtual void vfn_0x80_0098E5C0() = 0;
	virtual void vfn_0x84_0098E5C0() = 0;
	virtual void vfn_0x88_0098E5C0() = 0;
	virtual void vfn_0x8C_0098E5C0() = 0;
	virtual void vfn_0x90_0098E5C0() = 0;
	virtual void vfn_0x94_0098E5C0() = 0;
	virtual void vfn_0x98_0098E5C0() = 0;
	virtual void vfn_0x9C_0098E5C0() = 0;
	virtual void vfn_0xA0_0098E5C0() = 0;
	virtual void vfn_0xA4_0098E5C0() = 0;
	virtual void vfn_0xA8_0098E5C0() = 0;
	virtual void Flip() = 0;             // slot 43
};
// (the driver's own second interface)
class cIGDriverScreen_0098E5C0
{
public:
	virtual void vfn_0x00_0098E5C0() = 0;
	virtual void vfn_0x04_0098E5C0() = 0;
	virtual void vfn_0x08_0098E5C0() = 0;
	virtual cGDriverPage_0098E5C0 *GetFrontPage_0098E5C0() = 0;   // slot 3
	virtual void vfn_0x10_0098E5C0() = 0;
	virtual void vfn_0x14_0098E5C0() = 0;
	virtual void vfn_0x18_0098E5C0() = 0;
	virtual void vfn_0x1C_0098E5C0() = 0;
	virtual void vfn_0x20_0098E5C0() = 0;
	virtual void vfn_0x24_0098E5C0() = 0;
	virtual void vfn_0x28_0098E5C0() = 0;
	virtual void vfn_0x2C_0098E5C0() = 0;
	virtual void BeginPresent_0098E5C0() = 0;     // slot 12
	virtual void DrawImage_0098E5C0(uint32_t image, const cRZRect *source, const cRZRect *destination) = 0;   // slot 13
};
class cIGDriverCanvas_0098E5C0
{
public:
	virtual void vfn_0x00_0098E5C0() = 0;
	virtual void vfn_0x04_0098E5C0() = 0;
	virtual void vfn_0x08_0098E5C0() = 0;
	virtual void vfn_0x0C_0098E5C0() = 0;
	virtual void vfn_0x10_0098E5C0() = 0;
	virtual void vfn_0x14_0098E5C0() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // slot 6
	virtual void Unlock(uint32_t flags) = 0;   // slot 7
	virtual void vfn_0x20_0098E5C0() = 0;
	virtual void vfn_0x24_0098E5C0() = 0;
	virtual void vfn_0x28_0098E5C0() = 0;
	virtual void vfn_0x2C_0098E5C0() = 0;
	virtual void vfn_0x30_0098E5C0() = 0;
	virtual void vfn_0x34_0098E5C0() = 0;
	virtual void vfn_0x38_0098E5C0() = 0;
	virtual void vfn_0x3C_0098E5C0() = 0;
	virtual void vfn_0x40_0098E5C0() = 0;
	virtual void vfn_0x44_0098E5C0() = 0;
	virtual void vfn_0x48_0098E5C0() = 0;
	virtual void vfn_0x4C_0098E5C0() = 0;
	virtual void vfn_0x50_0098E5C0() = 0;
	virtual void vfn_0x54_0098E5C0() = 0;
	virtual void vfn_0x58_0098E5C0() = 0;
	virtual void vfn_0x5C_0098E5C0() = 0;
	virtual void vfn_0x60_0098E5C0() = 0;
	virtual void vfn_0x64_0098E5C0() = 0;
	virtual void vfn_0x68_0098E5C0() = 0;
	virtual void vfn_0x6C_0098E5C0() = 0;
	virtual void vfn_0x70_0098E5C0() = 0;
	virtual void Blit(uint32_t image, const cRZRect *source, const cRZRect *destination, uint32_t flags) = 0;   // slot 29
	virtual void vfn_0x78_0098E5C0() = 0;
	virtual void vfn_0x7C_0098E5C0() = 0;
	virtual void vfn_0x80_0098E5C0() = 0;
	virtual void vfn_0x84_0098E5C0() = 0;
	virtual void vfn_0x88_0098E5C0() = 0;
	virtual void vfn_0x8C_0098E5C0() = 0;
	virtual void vfn_0x90_0098E5C0() = 0;
	virtual void vfn_0x94_0098E5C0() = 0;
	virtual void vfn_0x98_0098E5C0() = 0;
	virtual bool IsReady() = 0;                // slot 39
};
class cIGDriverBackBuffer_0098E5C0
{
public:
	virtual void vfn_0x00_0098E5C0() = 0;
	virtual void vfn_0x04_0098E5C0() = 0;
	virtual void vfn_0x08_0098E5C0() = 0;
	virtual void vfn_0x0C_0098E5C0() = 0;
	virtual void vfn_0x10_0098E5C0() = 0;
	virtual void vfn_0x14_0098E5C0() = 0;
	virtual void vfn_0x18_0098E5C0() = 0;
	virtual void vfn_0x1C_0098E5C0() = 0;
	virtual void vfn_0x20_0098E5C0() = 0;
	virtual void vfn_0x24_0098E5C0() = 0;
	virtual void vfn_0x28_0098E5C0() = 0;
	virtual void vfn_0x2C_0098E5C0() = 0;
	virtual void Present() = 0;                // slot 12
	virtual void vfn_0x34_0098E5C0() = 0;
	virtual void vfn_0x38_0098E5C0() = 0;
	virtual cIGDriverCanvas_0098E5C0 *GetCanvas() = 0;  // slot 15
};
class cGDriverBackBufferBase_0098E5C0
{
public:
	virtual void vfn_0x00_0098E5C0() = 0;
private:
	uint8_t pad_0x04[0x4C - 0x04];
};
class cGDriverBackBuffer_0098E5C0 : public cGDriverBackBufferBase_0098E5C0, public cIGDriverBackBuffer_0098E5C0
{
};
class cIGDriverMouse_0098E5C0
{
public:
	virtual void vfn_0x00_0098E5C0() = 0;
	virtual void vfn_0x04_0098E5C0() = 0;
	virtual void vfn_0x08_0098E5C0() = 0;
	virtual void vfn_0x0C_0098E5C0() = 0;
	virtual void vfn_0x10_0098E5C0() = 0;
	virtual void vfn_0x14_0098E5C0() = 0;
	virtual void vfn_0x18_0098E5C0() = 0;
	virtual void vfn_0x1C_0098E5C0() = 0;
	virtual void vfn_0x20_0098E5C0() = 0;
	virtual void vfn_0x24_0098E5C0() = 0;
	virtual void vfn_0x28_0098E5C0() = 0;
	virtual void vfn_0x2C_0098E5C0() = 0;
	virtual void vfn_0x30_0098E5C0() = 0;
	virtual void vfn_0x34_0098E5C0() = 0;
	virtual void vfn_0x38_0098E5C0() = 0;
	virtual void Update() = 0;     // slot 15
	virtual int32_t GetX() = 0;    // slot 16
	virtual int32_t GetY() = 0;    // slot 17
};
class cIGDriver_0098E5C0
{
public:
	virtual void vfn_0x00_0098E5C0() = 0;
};

class cGDriverDD_0098E5C0 : public cIGDriver_0098E5C0, public cIGDriverScreen_0098E5C0
{
public:
	bool Present();
private:
	uint8_t pad_0x08[0x25 - 0x08];
	bool windowed;                   // +0x25 (the back buffer is copied, not flipped)
	bool flipPending;                // +0x26
	uint32_t cursorHidden;           // +0x28
	uint32_t cursorImage;            // +0x2C
	uint16_t cursorWidth;            // +0x30
	uint16_t cursorHeight;           // +0x32
	uint16_t cursorHotX;             // +0x34
	uint16_t cursorHotY;             // +0x36
	uint8_t pad_0x38[0x48 - 0x38];
	uint32_t suspended;              // +0x48
	uint8_t pad_0x4C[0xE0 - 0x4C];
	bool hardwareCursor;             // +0xE0
	uint8_t pad_0xE1[3];
	cGDriverBackBuffer_0098E5C0 *backBuffer;  // +0xE4
	uint32_t field_0xE8;
	cIGDriverMouse_0098E5C0 *mouse;           // +0xEC
};

#pragma code_seg(".text$0098E5C0")
bool cGDriverDD_0098E5C0::Present()
{
	if (!suspended)
	{
		BeginPresent_0098E5C0();
		if (mouse)
			mouse->Update();
		if (windowed)
		{
			if (backBuffer->GetCanvas()->IsReady() && cursorImage && !cursorHidden)
			{
				cIGDriverCanvas_0098E5C0 *canvas = backBuffer->GetCanvas();
				cRZRect source, destination;
				source.left = 0;
				source.top = 0;
				source.right = cursorWidth;
				source.bottom = cursorHeight;
				destination.left = mouse->GetX() - cursorHotX;
				destination.top = mouse->GetY() - cursorHotY;
				destination.right = cursorWidth + destination.left;
				destination.bottom = cursorHeight + destination.top;
				if (canvas->Lock(0x8010))
				{
					canvas->Blit(cursorImage, &source, &destination, 0);
					canvas->Unlock(0x8010);
				}
			}
			backBuffer->Present();
		}
		if (flipPending)
		{
			if (!hardwareCursor && cursorImage)
			{
				cRZRect source, destination;
				source.left = 0;
				source.top = 0;
				source.right = cursorWidth;
				source.bottom = cursorHeight;
				destination.left = mouse->GetX() - cursorHotX;
				destination.top = mouse->GetY() - cursorHotY;
				destination.right = cursorWidth + destination.left;
				destination.bottom = cursorHeight + destination.top;
				DrawImage_0098E5C0(cursorImage, &source, &destination);
			}
			cGDriverPage_0098E5C0 *page = GetFrontPage_0098E5C0();
			if (page)
				page->Flip();
			flipPending = false;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
