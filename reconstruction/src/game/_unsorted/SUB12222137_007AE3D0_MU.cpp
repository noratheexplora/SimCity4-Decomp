#include "cRZAutoRefCount.h"

struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
struct cGZPoint_007AE3D0
{
	int x, y;
	cGZPoint_007AE3D0(int ax, int ay) : x(ax), y(ay) {}
};
struct cBufferFormat_007AE3D0
{
	int colorType;
	int bitsPerPixel;
	cBufferFormat_007AE3D0(int type, int bits) : colorType(type), bitsPerPixel(bits) {}
	cBufferFormat_007AE3D0(const cBufferFormat_007AE3D0 &other) : colorType(other.colorType), bitsPerPixel(other.bitsPerPixel) {}
};
class cIGZImageBuffer_007AE3D0
{
public:
	virtual void vfn_0x00_007AE3D0();
	virtual void vfn_0x04_007AE3D0();
	virtual void Release();
	virtual bool Init(int width, int height, cBufferFormat_007AE3D0 format);   // +0x0C
	virtual void vfn_0x10_007AE3D0(); virtual void vfn_0x14_007AE3D0();
	virtual bool Lock(unsigned int flags);            // +0x18
	virtual void Unlock(unsigned int flags);          // +0x1C
	virtual void vfn_0x20_007AE3D0();
	virtual int Width();                              // +0x24
	virtual int Height();                             // +0x28
	virtual void GetArea(cRZRect *area);              // +0x2C
	virtual void vfn_0x30_007AE3D0(); virtual void vfn_0x34_007AE3D0(); virtual void vfn_0x38_007AE3D0(); virtual void vfn_0x3C_007AE3D0();
	virtual void vfn_0x40_007AE3D0(); virtual void vfn_0x44_007AE3D0(); virtual void vfn_0x48_007AE3D0(); virtual void vfn_0x4C_007AE3D0();
	virtual void vfn_0x50_007AE3D0(); virtual void vfn_0x54_007AE3D0(); virtual void vfn_0x58_007AE3D0(); virtual void vfn_0x5C_007AE3D0();
	virtual void vfn_0x60_007AE3D0(); virtual void vfn_0x64_007AE3D0(); virtual void vfn_0x68_007AE3D0(); virtual void vfn_0x6C_007AE3D0();
	virtual void vfn_0x70_007AE3D0(); virtual void vfn_0x74_007AE3D0(); virtual void vfn_0x78_007AE3D0(); virtual void vfn_0x7C_007AE3D0();
	virtual void vfn_0x80_007AE3D0(); virtual void vfn_0x84_007AE3D0();
	virtual int GetPixels();                          // +0x88
	virtual int GetPitch();                           // +0x8C
};
class cIGZGraphicSystem
{
public:
	virtual void vfn_0x00_007AE3D0(); virtual void vfn_0x04_007AE3D0(); virtual void vfn_0x08_007AE3D0();
	virtual bool CreateBuffer(cIGZImageBuffer_007AE3D0 **buffer);   // +0x0C
};
cIGZGraphicSystem *RZGetGraphicSystem();                   // 0x913C1A
void CopyScaled_007AE3D0(int dstPixels, int dstPitch, int srcPixels, int srcPitch, int dstWidth, int dstHeight,
	int srcWidth, int srcHeight, double scaleX, double scaleY);   // 0x7AE160
#pragma code_seg(".text$007AE3D0")
bool CreateScaledBuffer_007AE3D0(cIGZImageBuffer_007AE3D0 *source, cIGZImageBuffer_007AE3D0 **result, double scaleX, double scaleY)
{
	if (source)
	{
		if (RZGetGraphicSystem()->CreateBuffer(result))
		{
			cIGZImageBuffer_007AE3D0 *buffer = *result;
			cRZRect sourceArea, bufferArea;
			source->GetArea(&sourceArea);
			buffer->GetArea(&bufferArea);
			if (!buffer->Init(sourceArea.Width() + 2, sourceArea.Height() + 2, cBufferFormat_007AE3D0(9, 32)))
			{
				(*result)->Release();
				return false;
			}
			if (source->Lock(0x8040))
			{
				if (buffer->Lock(0x8040))
				{
					CopyScaled_007AE3D0(buffer->GetPixels(), buffer->GetPitch(), source->GetPixels(), source->GetPitch(),
						buffer->Width(), buffer->Height(), source->Width(), source->Height(), scaleX, scaleY);
					buffer->Unlock(0x8040);
				}
				source->Unlock(0x8040);
			}
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
