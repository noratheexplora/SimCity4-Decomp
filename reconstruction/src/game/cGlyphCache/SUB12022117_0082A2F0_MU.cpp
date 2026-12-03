//@@block 0082A2F0
#include <hash_map>
#include <algorithm>

struct cGlyphPos_0082A2F0 { int x; int y; };
typedef std::hash_map<unsigned long, cGlyphPos_0082A2F0> cGlyphPosMap_0082A2F0;
typedef std::hash_map<unsigned long, cGlyphPosMap_0082A2F0> cFontGlyphMap_0082A2F0;

struct cGlyphImage_0082A2F0 {
    int pad00[4];
    unsigned char *mBits;   // +0x10
    int mPitch;             // +0x14
    int mWidth;             // +0x18
    int mHeight;            // +0x1c
    unsigned long mID;      // +0x20
};

struct cIGZSurface_0082A2F0 {
    virtual void v00_0082A2F0(); virtual void v01_0082A2F0(); virtual void v02_0082A2F0(); virtual void v03_0082A2F0(); virtual void v04_0082A2F0(); virtual void v05_0082A2F0();
    virtual bool Lock(int);            // +0x18
    virtual void Unlock(int);          // +0x1c
    virtual void v08_0082A2F0();
    virtual int GetWidth();            // +0x24
    virtual int GetHeight();           // +0x28
    virtual void v0b_0082A2F0(); virtual void v0c_0082A2F0(); virtual void v0d_0082A2F0(); virtual void v0e_0082A2F0(); virtual void v0f_0082A2F0();
    virtual int GetBitDepth();         // +0x40
    virtual int GetBytesPerPixel();    // +0x44
    virtual void v12_0082A2F0(); virtual void v13_0082A2F0(); virtual void v14_0082A2F0(); virtual void v15_0082A2F0(); virtual void v16_0082A2F0(); virtual void v17_0082A2F0();
    virtual void v18_0082A2F0(); virtual void v19_0082A2F0(); virtual void v1a_0082A2F0(); virtual void v1b_0082A2F0(); virtual void v1c_0082A2F0(); virtual void v1d_0082A2F0();
    virtual void v1e_0082A2F0(); virtual void v1f_0082A2F0(); virtual void v20_0082A2F0(); virtual void v21_0082A2F0();
    virtual unsigned char *GetBits();  // +0x88
    virtual int GetPitch();            // +0x8c
};

struct cGlyphCache_0082A2F0 {
    int pad00[4];
    cIGZSurface_0082A2F0 *mSurface;        // +0x10
    int mX;                       // +0x14
    int mY;                       // +0x18
    int mRowHeight;               // +0x1c
    cFontGlyphMap_0082A2F0 mFonts;         // +0x20
    cFontGlyphMap_0082A2F0::iterator mCur; // +0x34
    unsigned long mPalette[256];  // +0x3c
    cGlyphPos_0082A2F0 *AddGlyph(unsigned long font, const cGlyphImage_0082A2F0 *glyph, bool flushWhenFull);
};

#pragma code_seg(".text$0082A2F0")
cGlyphPos_0082A2F0 *cGlyphCache_0082A2F0::AddGlyph(unsigned long font, const cGlyphImage_0082A2F0 *glyph, bool flushWhenFull)
{
    int width = glyph->mWidth;
    int height = glyph->mHeight;
    cIGZSurface_0082A2F0 * c_98 = mSurface;
    int surfW = c_98->GetWidth();
    long surfH = mSurface->GetHeight();
    if (mX + width <= surfW && mY + height <= surfH)
    {
        mRowHeight = std::max(mRowHeight, height);
    }
    else
    {
        mX = 0;
        mY = mY + mRowHeight;
        if (mY + height > surfH)
        {
            if (!flushWhenFull)
            {
                return 0;
            }
            mX = 0;
            mY = 0;
            mRowHeight = 0;
            mFonts.clear();
        }
        mRowHeight = height;
    }
    cGlyphPos_0082A2F0 pos;
    pos.x = mX;
    pos.y = mY;
    cGlyphPos_0082A2F0 *result = &mFonts[font].insert(cGlyphPosMap_0082A2F0::value_type(glyph->mID, pos)).first->second;
    mCur = mFonts.find(font);
    if (mSurface->Lock(0x8040))
    {
        unsigned char *bits = mSurface->GetBits();
        int pitch = mSurface->GetPitch();
        int bpp = mSurface->GetBytesPerPixel();
        bits = bits + mY * pitch + mX * bpp;
        const unsigned char *src = glyph->mBits;
        int srcSkip = glyph->mPitch - width;
        int rows;
        switch (mSurface->GetBitDepth())
        {
            case 8:
            for (rows = 0; rows < height; rows++)
            {
                for (unsigned char *p = bits; p != bits + width; p++, src++)
                {
                    *p = (unsigned char)mPalette[*src];
                }
                src += srcSkip;
                bits += pitch;
            }
            break;
            case 16:
            for (rows = 0; rows < height; rows++)
            {
                for (unsigned short *p = (unsigned short *)bits; p != (unsigned short *)bits + width; p++)
                {
                    *p = (unsigned short)mPalette[*src++];
                }
                src += srcSkip;
                bits += pitch;
            }
            break;
            case 24:
            for (rows = 0; rows < height; rows++)
            {
                for (unsigned char *p = bits; p != bits + width * 3; src++)
                {
                    unsigned long c = mPalette[*src];
                    *p++ = (unsigned char)c;
                    *p++ = (unsigned char)(c >> 8);
                    *p++ = (unsigned char)(c >> 16);
                }
                src += srcSkip;
                bits += pitch;
            }
            break;
            case 32:
            for (rows = 0; rows < height; rows++)
            {
                for (unsigned long *p = (unsigned long *)bits; p != (unsigned long *)bits + width; p++)
                {
                    *p = mPalette[*src++];
                }
                src += srcSkip;
                bits += pitch;
            }
            break;
        }
        mX += width;
        mSurface->Unlock(0x8040);
    }
    return result;
}
#pragma code_seg()

// submitted: exp-a; model claude-opus-5-5
