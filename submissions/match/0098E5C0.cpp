// The DirectDraw driver's present step: the software mouse cursor is drawn over the back buffer first.
#include "gzcom.h"

struct cRZRect
{
	int32_t left, top, right, bottom;
};

class cGDriverPage
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3C() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4C() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5C() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6C() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7C() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8C() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9C() = 0;
	virtual void vfn_0xA0() = 0;
	virtual void vfn_0xA4() = 0;
	virtual void vfn_0xA8() = 0;
	virtual void Flip() = 0;             // slot 43
};
// (the driver's own second interface)
class cIGDriverScreen
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual cGDriverPage *GetFrontPage() = 0;   // slot 3
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0;
	virtual void BeginPresent() = 0;     // slot 12
	virtual void DrawImage(uint32_t image, const cRZRect *source, const cRZRect *destination) = 0;   // slot 13
};
class cIGDriverCanvas
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // slot 6
	virtual void Unlock(uint32_t flags) = 0;   // slot 7
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3C() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4C() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5C() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6C() = 0;
	virtual void vfn_0x70() = 0;
	virtual void Blit(uint32_t image, const cRZRect *source, const cRZRect *destination, uint32_t flags) = 0;   // slot 29
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7C() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8C() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual bool IsReady() = 0;                // slot 39
};
class cIGDriverBackBuffer
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0;
	virtual void Present() = 0;                // slot 12
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual cIGDriverCanvas *GetCanvas() = 0;  // slot 15
};
class cGDriverBackBufferBase
{
public:
	virtual void vfn_0x00() = 0;
private:
	uint8_t pad_0x04[0x4C - 0x04];
};
class cGDriverBackBuffer : public cGDriverBackBufferBase, public cIGDriverBackBuffer
{
};
class cIGDriverMouse
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void Update() = 0;     // slot 15
	virtual int32_t GetX() = 0;    // slot 16
	virtual int32_t GetY() = 0;    // slot 17
};
class cIGDriver
{
public:
	virtual void vfn_0x00() = 0;
};

class cGDriverDD : public cIGDriver, public cIGDriverScreen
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
	cGDriverBackBuffer *backBuffer;  // +0xE4
	uint32_t field_0xE8;
	cIGDriverMouse *mouse;           // +0xEC
};

#pragma code_seg(".text$0098E5C0")
bool cGDriverDD::Present()
{
	if (!suspended)
	{
		BeginPresent();
		if (mouse)
			mouse->Update();
		if (windowed)
		{
			if (backBuffer->GetCanvas()->IsReady() && cursorImage && !cursorHidden)
			{
				cIGDriverCanvas *canvas = backBuffer->GetCanvas();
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
				DrawImage(cursorImage, &source, &destination);
			}
			cGDriverPage *page = GetFrontPage();
			if (page)
				page->Flip();
			flipPending = false;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
