#include "cRZAutoRefCount.h"

struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
struct cGZPoint
{
	int x, y;
	cGZPoint(int ax, int ay) : x(ax), y(ay) {}
};
struct cBufferFormat
{
	int colorType;
	int bitsPerPixel;
	cBufferFormat(int type, int bits) : colorType(type), bitsPerPixel(bits) {}
	cBufferFormat(const cBufferFormat &other) : colorType(other.colorType), bitsPerPixel(other.bitsPerPixel) {}
};
class cIGZImageBuffer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void Release();
	virtual bool Init(int width, int height, cBufferFormat format);   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(unsigned int flags);            // +0x18
	virtual void Unlock(unsigned int flags);          // +0x1C
	virtual void vfn_0x20();
	virtual int Width();                              // +0x24
	virtual int Height();                             // +0x28
	virtual void GetArea(cRZRect *area);              // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual int GetPixels();                          // +0x88
	virtual int GetPitch();                           // +0x8C
};
class cIGZGraphicSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool CreateBuffer(cIGZImageBuffer **buffer);   // +0x0C
};
cIGZGraphicSystem *RZGetGraphicSystem();                   // 0x913C1A
void CopyScaled(int dstPixels, int dstPitch, int srcPixels, int srcPitch, int dstWidth, int dstHeight,
	int srcWidth, int srcHeight, double scaleX, double scaleY);   // 0x7AE160
#pragma code_seg(".text$007AE3D0")
bool CreateScaledBuffer(cIGZImageBuffer *source, cIGZImageBuffer **result, double scaleX, double scaleY)
{
	if (source)
	{
		if (RZGetGraphicSystem()->CreateBuffer(result))
		{
			cIGZImageBuffer *buffer = *result;
			cRZRect sourceArea, bufferArea;
			source->GetArea(&sourceArea);
			buffer->GetArea(&bufferArea);
			if (!buffer->Init(sourceArea.Width() + 2, sourceArea.Height() + 2, cBufferFormat(9, 32)))
			{
				(*result)->Release();
				return false;
			}
			if (source->Lock(0x8040))
			{
				if (buffer->Lock(0x8040))
				{
					CopyScaled(buffer->GetPixels(), buffer->GetPitch(), source->GetPixels(), source->GetPitch(),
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
