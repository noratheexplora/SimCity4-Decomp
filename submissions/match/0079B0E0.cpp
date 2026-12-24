// cSC4WinTertiaryMenuFrame::GZPaint: draws the frame of the third menu level into its own buffer when it
// changed (three pieces of the right border, with the scroll arrow states, and the pointer at the left),
// then copies that buffer to the window.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "models/GZGeometry.h"

struct cGZPixelFormat
{
	cGZPixelFormat(uint32_t type_, uint32_t flags_) : type(type_), flags(flags_) {}
	// (memberwise: the original builds the argument through a pointer to it)
	cGZPixelFormat(const cGZPixelFormat &src) : type(src.type), flags(src.flags) {}
	uint32_t type;
	uint32_t flags;
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(int32_t width, int32_t height, cGZPixelFormat format);   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);   // 0x18
	virtual bool Unlock(uint32_t flags);   // 0x1c
	virtual void vfn_0x20();
	virtual int32_t GetWidth();   // 0x24
	virtual int32_t GetHeight();   // 0x28
	virtual void vfn_0x2c();
	virtual const cRZRect *GetArea();   // 0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual bool Fill(uint32_t color, const cRZRect *area);   // 0x48
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual bool Blit(cIGZBuffer *image, const cRZRect *source, const cRZRect *target, const cRZRect *clip);   // 0x74
};

class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(void **buffer);   // 0x0c
};

cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A
bool RZDrawBltTiled(cIGZBuffer *buffer, cIGZBuffer *image, const cRZRect *source, const cRZRect *target,
	const cRZRect *clip, int32_t offsetX, int32_t offsetY);   // 0x008D8BC0

// (the cGZWin part, +4 in the whole object, where the painting virtual enters)
class cSC4WinTertiaryMenuFrame
{
public:
	virtual void vfn_0x00();
	bool GZPaint();

	uint8_t pad_0x04[0x24 - 0x04];
	cRZRect mArea;                          // +0x24
	uint8_t pad_0x34[0x68 - 0x34];
	cIGZBuffer *mBuffer;                    // +0x68
	uint8_t pad_0x6c[0xa8 - 0x6c];
	cRZRect mWindowArea;                    // +0xa8
	uint8_t pad_0xb8[0xd8 - 0xb8];
	cRZAutoRefCount<cIGZBuffer> mImage;     // +0xd8, the pieces side by side
	cRZAutoRefCount<cIGZBuffer> mFrame;     // +0xdc, the frame as drawn last
	int32_t mEdgeWidth;                     // +0xe0
	int32_t mEdgeHeight;                    // +0xe4
	int32_t mMiddleHeight;                  // +0xe8
	int32_t mPointerWidth;                  // +0xec
	int32_t mPointerHeight;                 // +0xf0
	uint8_t pad_0xf4[0x100 - 0xf4];
	int32_t mPointerTop;                    // +0x100
	uint8_t pad_0x104[0x114 - 0x104];
	uint32_t mFlags;                        // +0x114, bit 0: draw the frame again
	bool mUpArrow;                          // +0x118
	bool mDownArrow;                        // +0x119
	int32_t mPressedArrow;                  // +0x11c, 1 up, 2 down
	int32_t mHoverArrow;                    // +0x120
};

#pragma code_seg(".text$0079B0E0")
bool cSC4WinTertiaryMenuFrame::GZPaint()
{
	if (mFlags & 1)
	{
		cIGZGraphicSystem *graphicSystem = RZGetGraphicSystem();
		mFlags = 0;
		if (!mFrame || mFrame->GetWidth() != mWindowArea.Width() || mFrame->GetHeight() != mWindowArea.Height())
		{
			if (graphicSystem)
				graphicSystem->CreateBuffer(mFrame.AsPPVoid());
			if (mFrame)
				mFrame->Init(mWindowArea.Width(), mWindowArea.Height(), cGZPixelFormat(1, 0));
		}
		if (mFrame && mFrame->Lock(0x8001))
		{
			mFrame->Fill(0, 0);
			mFrame->Unlock(0x8001);
		}
		if (mFrame && mFrame->Lock(0x8010))
		{
			int32_t middleX = mPointerWidth;
			int32_t upX = middleX;
			int32_t downX = middleX;
			if (mUpArrow)
			{
				upX = mEdgeWidth + middleX;
				if (mPressedArrow == 1)
				{
					upX += mEdgeWidth;
					if (mHoverArrow != 1)
						upX += mEdgeWidth;
				}
			}
			if (mDownArrow)
			{
				downX = mEdgeWidth + middleX;
				if (mPressedArrow == 2)
				{
					downX += mEdgeWidth;
					if (mHoverArrow != 2)
						downX += mEdgeWidth;
				}
			}
			// (the rects are temporaries of each call: the original loads mFrame before it computes them)
			mFrame->Blit(mImage, &cRZRect(upX, 0, upX + mEdgeWidth, mEdgeHeight),
				&cRZRect(mWindowArea.right - mWindowArea.left - mEdgeWidth, 0, mWindowArea.Width(), mEdgeHeight), 0);
			RZDrawBltTiled(mFrame, mImage,
				&cRZRect(middleX, mEdgeHeight, middleX + mEdgeWidth, mEdgeHeight + mMiddleHeight),
				&cRZRect(mWindowArea.right - mWindowArea.left - mEdgeWidth, mEdgeHeight, mWindowArea.Width(),
					mWindowArea.Height() - mEdgeHeight), 0, 0, 0);
			mFrame->Blit(mImage,
				&cRZRect(downX, mEdgeHeight + mMiddleHeight, downX + mEdgeWidth, mEdgeHeight * 2 + mMiddleHeight),
				&cRZRect(mWindowArea.right - mWindowArea.left - mEdgeWidth, mWindowArea.Height() - mEdgeHeight,
					mWindowArea.Width(), mWindowArea.Height()), 0);
			mFrame->Blit(mImage, &cRZRect(0, 0, mPointerWidth, mPointerHeight),
				&cRZRect(0, mPointerTop, mPointerWidth, mPointerTop + mPointerHeight), 0);
			mFrame->Unlock(0x8010);
		}
	}
	if (mFrame && mBuffer->Lock(0x8010))
	{
		mBuffer->Blit(mFrame, mFrame->GetArea(), &mArea, 0);
		mBuffer->Unlock(0x8010);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
