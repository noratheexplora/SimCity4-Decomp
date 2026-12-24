#include "cRZAutoRefCount.h"
struct cRZRect
{
    int left, top, right, bottom;
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
};
class cIGZBuffer
{
public:
    virtual bool QueryInterface(unsigned int riid, void **object);    // +0x0
    virtual unsigned int AddRef();    // +0x4
    virtual unsigned int Release();    // +0x8
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool Lock(unsigned int flags);    // +0x18
    virtual void Unlock(unsigned int flags);    // +0x1c
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual const cRZRect *GetRect();    // +0x30
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void Fill(int color);    // +0x48
};
void RZDrawBltTiled(cIGZBuffer *target, cIGZBuffer *image, const cRZRect *source, const cRZRect *dest,
    const cRZRect *clip, int offsetX, int offsetY);   // 0x8D8BC0
class cGZWin
{
public:
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
    virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
    virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
    virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
    virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
    virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
    virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
    virtual bool GZPaint();    // +0x160
    virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
    virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190();
    virtual void vfn_0x194(); virtual void vfn_0x198();
    virtual int GetBarColor(const cRZRect *bar);    // +0x19c   // name inferred

protected:
    char pad_0x04[0x20];
    cRZRect mArea;                        // +0x24
    char pad_0x34[0x34];
    cIGZBuffer *mBufferToDrawTo;          // +0x68
    char pad_0x6c[0x6c];
};
class cSC4WinAuraBar : public cGZWin
{
public:
    virtual bool GZPaint();

private:
    char pad_0xd8[0x10];
    double mFraction;                     // +0xe8
    cRZAutoRefCount<cIGZBuffer> mImage;   // +0xf0
};
#pragma code_seg(".text$00797CC0")
// Paints the bar: one row of the gradient image stretched over the window, or a filled part of it.
bool cSC4WinAuraBar::GZPaint()
{
    if (mImage)
    {
        if (mBufferToDrawTo->Lock(0x8010))
        {
            const cRZRect *image = mImage->GetRect();
            cRZRect source = mArea;
            source.left = (image->Width() - mArea.Width()) >> 1;
            source.top = (int)((image->Height() - 1) * mFraction + 0.5);
            source.right = source.left + mArea.Width();
            source.bottom = source.top + 1;
            RZDrawBltTiled(mBufferToDrawTo, mImage, &source, &mArea, 0, 0, 0);
            mBufferToDrawTo->Unlock(0x8010);
            return true;
        }
    }
    else
    {
        if (mBufferToDrawTo->Lock(0x8001))
        {
            cRZRect bar = mArea;
            bar.right = bar.left + (int)(bar.Width() * mFraction + 0.5);
            mBufferToDrawTo->Fill(GetBarColor(&bar));
            mBufferToDrawTo->Unlock(0x8001);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00797CC0
