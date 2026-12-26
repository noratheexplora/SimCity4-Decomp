#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct CRect { int l, t, r, b; };
struct CItem { V4 V1 V1 virtual void *Tex(); V1 V1 virtual char Sel(); };
struct cIGZCanvas {
  V4 V1 V1 virtual char Begin(int); virtual void End(int);
  V16 V4 V1 virtual void Blit(void *, CRect *, CRect *, int);
};
struct CLm { V16 V16 V4 V1 V1 virtual void Set(int); };
CLm *FUN_00913d7a();
void *FUN_00913c1a();
struct cCV {
  char pad_0x0[0x24];
  int mLeft; int mTop;
  char pad_0x2c[0x68 - 0x2c];
  cIGZCanvas *mCanvas;
  char pad_0x6c[0xac - 0x6c];
  int field_0xac; int field_0xb0; int field_0xb4;
  char pad_0xb8[0xd8 - 0xb8];
  CItem **mItems;
  char pad_0xdc[0xe4 - 0xdc];
  int mItemCount; int mFirstVisible; int mPressedIndex; int mSelectedIndex; int mIconWidth; int mIconHeight; int mIconGap;
  char pad_0x100[0x134 - 0x100];
  unsigned char mFlags; char pad_0x135[3];
  int mHoverIndex;
  char GZPaint();
};
#pragma code_seg(".text$0079AA70")
char cCV::GZPaint()
{
    unsigned visibleCount = (field_0xb4 - field_0xac + mIconGap) / (mIconHeight + mIconGap);
    int y = mTop;
    FUN_00913d7a()->Set(0);
    FUN_00913c1a();
    unsigned i = 0;
        while (i < visibleCount)
        {
            int idx = mFirstVisible + i;
            if (idx >= mItemCount)
            {
                break;
            }
            CItem *item = mItems[idx];
            void *image = item->Tex();
            if (image)
            {
                int frameX = 0;
                if (item->Sel())
                {
                    if (idx == mPressedIndex)
                    {
                        frameX = mIconWidth * 3;
                    }
                    else
                    {
                        if (idx == mHoverIndex && (mFlags & 1))
                        {
                            frameX = mIconWidth * 3;
                        }
                        else
                        {
                            if (idx == mSelectedIndex)
                                frameX = mIconWidth * 2;
                            else
                                frameX = mIconWidth;
                        }
                    }
                }
                CRect src;
                src.l = frameX;
                src.t = 0;
                src.r = src.l + mIconWidth;
                src.b = src.t + mIconHeight;
                CRect dst;
                dst.l = mLeft;
                dst.t = y;
                dst.r = dst.l + mIconWidth;
                dst.b = dst.t + mIconHeight;
                if (mCanvas->Begin(0x8010))
                {
                    mCanvas->Blit(image, &src, &dst, 0);
                    mCanvas->End(0x8010);
                }
                y += mIconHeight + mIconGap;
            }
            ++i;
        }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0079AA70
