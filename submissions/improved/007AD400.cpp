#include <math.h>
#include <vector>
#include "cRZAutoRefCount.h"

struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
#define SLOT(n) virtual void vfn_0x##n();   // slots are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cGZBufferFormat
{
	int type;
	int depth;
	cGZBufferFormat(int aType, int aDepth) : type(aType), depth(aDepth) {}
};
class cIGZBuffer
{
public:
	SLOT(0)
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual bool Init(int width, int height, cGZBufferFormat format);   // +0x0c
	SLOT(10) SLOT(14)
	virtual bool Lock(unsigned int flags);                 // +0x18
	virtual void Unlock(unsigned int flags);               // +0x1c
	SLOT4(2)
	virtual const cRZRect *GetRect();                      // +0x30
	SLOT(34) SLOT(38) SLOT(3c) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT(80) SLOT(84)
	virtual void *GetBits();                               // +0x88
	virtual int GetStride();                               // +0x8c
};
class cIGZGraphicSystem
{
public:
	SLOT(0) SLOT(4) SLOT(8)
	virtual bool CreateBuffer(cIGZBuffer **buffer);        // +0x0c
};
struct cSpriteImage
{
	char pad_0x00[0x10];
	float mOffsetX;                       // +0x10
	float mOffsetY;                       // +0x14
	int field_0x18;
	cRZAutoRefCount<cIGZBuffer> mColor;   // +0x1c
	cRZAutoRefCount<cIGZBuffer> mMask;    // +0x20
	cRZAutoRefCount<cIGZBuffer> mShadowColor;   // +0x24
	cRZAutoRefCount<cIGZBuffer> mShadowMask;    // +0x28
	cRZAutoRefCount<cIGZBuffer> mComposite;     // +0x2c
	char pad_0x30[0x14];
	std::vector<unsigned long> mSpans;            // +0x44
	std::vector<unsigned long> mSpans0x10;        // +0x50
	std::vector<unsigned long> mSpans0x08;        // +0x5c
	int mCenterX;                         // +0x68
	int mCenterY;                         // +0x6c
};
bool ShiftImage(cIGZBuffer *source, cIGZBuffer **result, double shiftX, double shiftY);   // 0x7AE3D0
void MoveMaskToAlpha(cIGZBuffer *color, cIGZBuffer *mask);                                // 0x7ABCD0

#pragma code_seg(".text$007AD400")
// Lists where the channel at the given bit position is set: (row << 16) + column at the start and at the end of each
// run and, on request, the channel's values of the run after its end.
static __declspec(noinline) void CreateSpanList(cIGZBuffer *image, int shift, bool addValues, std::vector<unsigned long> &spans)
{
	spans.clear();
	if (image->Lock(0x800))
	{
		const cRZRect *rect = image->GetRect();
		int width = rect->Width();
		int height = rect->Height();
		for (int y = 0; y < height; ++y)
		{
			const unsigned long *row = reinterpret_cast<const unsigned long *>(static_cast<char *>(image->GetBits()) + image->GetStride() * y);
			bool inSpan = false;
			int start;
			int x;
			for (x = 0; x < width; ++x)
			{
				if (static_cast<unsigned char>(row[x] >> shift))
				{
					if (!inSpan)
					{
						spans.push_back((y << 16) + x);
						start = x;
					}
					inSpan = true;
				}
				else
				{
					if (inSpan)
					{
						spans.push_back((y << 16) + x);
						if (addValues)
						{
							while (start < x)
								spans.push_back((row[start++] >> shift) & 0xff);
						}
					}
					inSpan = false;
				}
			}
			if (inSpan)
			{
				spans.push_back((y << 16) + x);
				if (addValues)
				{
					while (start < x)
						spans.push_back((row[start++] >> shift) & 0xff);
				}
			}
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$007AA6A0")
// The alpha-weighted center of a 16-bit mask, the middle of the image when nothing is opaque.
static __declspec(noinline) void GetOpaqueCenter(cIGZBuffer *image, int *centerX, int *centerY)
{
	cRZRect rect = *image->GetRect();
	__int64 sumX = 0;
	__int64 sumY = 0;
	__int64 sumAlpha = 0;
	if (image->Lock(0x40))
	{
		for (int y = 0; y < rect.bottom; ++y)
		{
			const unsigned short *row = reinterpret_cast<const unsigned short *>(static_cast<char *>(image->GetBits()) + image->GetStride() * y);
			int rowX = 0;
			int rowY = 0;
			int rowAlpha = 0;
			for (int x = 0; x < rect.right; ++x)
			{
				int alpha = row[x] >> 8;
				if (alpha)
				{
					rowX += alpha * x;
					rowY += alpha * y;
					rowAlpha += alpha;
				}
			}
			sumX += rowX;
			sumY += rowY;
			sumAlpha += rowAlpha;
		}
		image->Unlock(0x40);
		if (sumAlpha > 0)
		{
			__int64 half = sumAlpha / 2;
			*centerX = static_cast<int>((sumX + half) / sumAlpha);
			*centerY = static_cast<int>((sumY + half) / sumAlpha);
			return;
		}
	}
	*centerX = rect.right / 2;
	*centerY = rect.bottom / 2;
}
#pragma code_seg()

class cSpriteImageBuilder
{
public:
	void Build(cSpriteImage *sprite);

private:
	char pad_0x000[0x154];
	cIGZGraphicSystem *mGraphicSystem;   // +0x154
};
#pragma code_seg(".text$007AE510")
void cSpriteImageBuilder::Build(cSpriteImage *sprite)
{
	cRZAutoRefCount<cIGZBuffer> color(sprite->mColor.p);
	cRZAutoRefCount<cIGZBuffer> mask(sprite->mMask.p);
	double shiftX = sprite->mOffsetX;
	double shiftY = sprite->mOffsetY;
	shiftX = 1.0 - (shiftX - floor(shiftX));
	shiftY = 1.0 - (shiftY - floor(shiftY));
	ShiftImage(mask, reinterpret_cast<cIGZBuffer **>(sprite->mMask.AsPPVoid()), shiftX, shiftY);
	ShiftImage(color, reinterpret_cast<cIGZBuffer **>(sprite->mColor.AsPPVoid()), shiftX, shiftY);
	if (sprite->mShadowColor && sprite->mShadowMask)
	{
		cRZAutoRefCount<cIGZBuffer> shadowColor(sprite->mShadowColor.p);
		cRZAutoRefCount<cIGZBuffer> shadowMask(sprite->mShadowMask.p);
		ShiftImage(shadowColor, reinterpret_cast<cIGZBuffer **>(sprite->mShadowColor.AsPPVoid()), shiftX, shiftY);
		ShiftImage(shadowMask, reinterpret_cast<cIGZBuffer **>(sprite->mShadowMask.AsPPVoid()), shiftX, shiftY);
	}
	cIGZGraphicSystem *graphicSystem = mGraphicSystem;
	if (graphicSystem->CreateBuffer(reinterpret_cast<cIGZBuffer **>(sprite->mComposite.AsPPVoid())))
	{
		const cRZRect *rect = sprite->mColor->GetRect();
		if (!sprite->mComposite->Init(rect->Width(), rect->Height(), cGZBufferFormat(9, 32)))
			sprite->mComposite = 0;
	}
	MoveMaskToAlpha(sprite->mColor, sprite->mMask);
	CreateSpanList(sprite->mMask, 0, false, sprite->mSpans);
	CreateSpanList(sprite->mMask, 8, true, sprite->mSpans0x08);
	CreateSpanList(sprite->mMask, 16, true, sprite->mSpans0x10);
	if (sprite->mShadowColor && sprite->mShadowMask)
		MoveMaskToAlpha(sprite->mShadowColor, sprite->mShadowMask);
	GetOpaqueCenter(sprite->mMask, &sprite->mCenterX, &sprite->mCenterY);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 007AD400 (file-static; integrated with their caller 007AE510 once it matches)
// improves: 007AD400 007AE510
