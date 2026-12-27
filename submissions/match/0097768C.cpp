// flags: o1
// Row converter of a bitmap loader (integrated siblings 0097758B and 009776FD):
// copies the rows of an 8-bit bitmap, stored bottom up, into the destination buffer.
#include "gzcom.h"

// (only the slots below are known)
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0xc();
	virtual void vfn_0x10();	virtual void vfn_0x14();	virtual void vfn_0x18();	virtual void vfn_0x1c();
	virtual void vfn_0x20();	virtual void vfn_0x24();	virtual void vfn_0x28();	virtual void vfn_0x2c();
	virtual void vfn_0x30();	virtual void vfn_0x34();	virtual void vfn_0x38();	virtual void vfn_0x3c();
	virtual void vfn_0x40();	virtual void vfn_0x44();	virtual void vfn_0x48();	virtual void vfn_0x4c();
	virtual void vfn_0x50();	virtual void vfn_0x54();	virtual void vfn_0x58();	virtual void vfn_0x5c();
	virtual void vfn_0x60();	virtual void vfn_0x64();	virtual void vfn_0x68();	virtual void vfn_0x6c();
	virtual void vfn_0x70();	virtual void vfn_0x74();	virtual void vfn_0x78();	virtual void vfn_0x7c();
	virtual void vfn_0x80();	virtual void vfn_0x84();
	virtual uint8_t *GetBits();   // +0x88
	virtual int32_t GetPitch();   // +0x8c
};

struct cBitmapInfoHeader
{
	uint32_t size;
	int32_t width;
	int32_t height;
};

class cGZPersistBufferResource
{
public:
	bool CopyRows8(const cBitmapInfoHeader *info, const uint8_t *src);

private:
	char pad_0x00[0x1c];
	cIGZBuffer *mpBuffer;   // +0x1c
};

#pragma code_seg(".text$0097768C")
bool cGZPersistBufferResource::CopyRows8(const cBitmapInfoHeader *info, const uint8_t *src)
{
	int32_t height = info->height;
	int32_t width = info->width;
	int32_t pitch = mpBuffer->GetPitch();
	uint8_t *bits = mpBuffer->GetBits();
	int32_t rowPadding = ((width - 1) | 3) - width + 1;   // (source rows are padded to 4 bytes)
	for (int32_t y = 0; y < height; y++)
	{
		for (int32_t x = 0; x < width; x++)
			bits[(height - 1 - y) * pitch + x] = *src++;
		src += rowPadding;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
