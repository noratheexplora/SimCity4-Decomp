struct cRZRect { int left, top, right, bottom; };
class cISC4WinTertiaryMenuFrame { public: virtual void vfn_0x00(); };
class cGZWin {
public:
    virtual void vfn_0x000(); virtual void vfn_0x004(); virtual void vfn_0x008(); virtual void vfn_0x00C(); virtual void vfn_0x010(); virtual void vfn_0x014(); virtual void vfn_0x018(); virtual void vfn_0x01C(); virtual void vfn_0x020(); virtual void vfn_0x024(); virtual void vfn_0x028(); virtual void vfn_0x02C(); virtual void vfn_0x030(); virtual void vfn_0x034(); virtual void vfn_0x038(); virtual void vfn_0x03C(); virtual void vfn_0x040(); virtual void vfn_0x044(); virtual void vfn_0x048(); virtual void vfn_0x04C(); virtual void vfn_0x050(); virtual void vfn_0x054(); virtual void vfn_0x058(); virtual void vfn_0x05C(); virtual void vfn_0x060(); virtual void vfn_0x064(); virtual void vfn_0x068(); virtual void vfn_0x06C(); virtual void vfn_0x070(); virtual void vfn_0x074(); virtual void vfn_0x078(); virtual void vfn_0x07C(); virtual void vfn_0x080(); virtual void vfn_0x084(); virtual void vfn_0x088(); virtual void vfn_0x08C(); virtual void vfn_0x090(); virtual void vfn_0x094(); virtual void vfn_0x098(); virtual void vfn_0x09C(); virtual void vfn_0x0A0(); virtual void vfn_0x0A4(); virtual void vfn_0x0A8(); virtual void vfn_0x0AC(); virtual void vfn_0x0B0(); virtual void vfn_0x0B4(); virtual void vfn_0x0B8(); virtual void vfn_0x0BC(); virtual void vfn_0x0C0(); virtual void vfn_0x0C4(); virtual void vfn_0x0C8(); virtual void vfn_0x0CC(); virtual void vfn_0x0D0(); virtual void vfn_0x0D4(); virtual void vfn_0x0D8(); virtual void vfn_0x0DC(); virtual void vfn_0x0E0(); virtual void vfn_0x0E4(); virtual void vfn_0x0E8(); virtual void vfn_0x0EC(); virtual void vfn_0x0F0(); virtual void vfn_0x0F4(); virtual void vfn_0x0F8(); virtual void vfn_0x0FC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
    virtual bool InvalidateSelfAndParents();                                                  // +0x170
    virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18C(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19C(); virtual void vfn_0x1A0(); virtual void vfn_0x1A4(); virtual void vfn_0x1A8(); virtual void vfn_0x1AC(); virtual void vfn_0x1B0(); virtual void vfn_0x1B4(); virtual void vfn_0x1B8(); virtual void vfn_0x1BC(); virtual void vfn_0x1C0(); virtual void vfn_0x1C4(); virtual void vfn_0x1C8(); virtual void vfn_0x1CC(); virtual void vfn_0x1D0(); virtual void vfn_0x1D4(); virtual void vfn_0x1D8(); virtual void vfn_0x1DC(); virtual void vfn_0x1E0(); virtual void vfn_0x1E4(); virtual void vfn_0x1E8(); virtual void vfn_0x1EC(); virtual void vfn_0x1F0(); virtual void vfn_0x1F4(); virtual void vfn_0x1F8(); virtual void vfn_0x1FC(); virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20C(); virtual void vfn_0x210(); virtual void vfn_0x214(); virtual void vfn_0x218(); virtual void vfn_0x21C(); virtual void vfn_0x220(); virtual void vfn_0x224();
    virtual bool GZOnMouseMove(long x, long y, unsigned long modifiers);            // +0x228
    char pad_0x004[0xa8 - 4];
    cRZRect mArea;          // +0xa8
    char pad_0x0b8[0xe0 - 0xb8];
};
// The window is the second base, so this override gets the address of that base in ecx.
class cSC4WinTertiaryMenuFrame : public cISC4WinTertiaryMenuFrame, public cGZWin {
public:
    virtual bool GZOnMouseMove(long x, long y, unsigned long modifiers);
    void SetHoverArrow(long arrow)
    {
        if (mHoverArrow != arrow) {
            mHoverArrow = arrow;
            mFlags |= 1;
            InvalidateSelfAndParents();
        }
    }
private:
    long mScrollWidth;      // +0xe0 of the window
    char pad_0x0e4[0x108 - 0xe4];
    long mTopLimit;         // +0x108
    long field_0x10c;
    long mBottomLimit;      // +0x110
    unsigned long mFlags;   // +0x114, bit 0: draw the frame again
    long field_0x118;
    long mHoverArrow;       // +0x11c
};
// Offsets above count from the window base, as the function sees them.
#pragma code_seg(".text$0079AE90")
bool cSC4WinTertiaryMenuFrame::GZOnMouseMove(long x, long y, unsigned long modifiers)
{
    if (x < mArea.right - mScrollWidth - mArea.left)
        SetHoverArrow(0);
    else if (y < mTopLimit)
        SetHoverArrow(1);
    else if (y > mBottomLimit)
        SetHoverArrow(2);
    else
        SetHoverArrow(0);

    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
