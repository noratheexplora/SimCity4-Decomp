struct cGZColorType_00825C90 { int type; int flags; };
struct cRect_00825C90 { int left; int top; int right; int bottom; };

#pragma code_seg(".text$008264C0")
int G190_F_008264C0(int *p)
{
    switch (*p) {
    case 4: return 0;
    case 5: return 1;
    case 6: return 2;
    case 7: return 3;
    case 8: return 4;
    case 9: return 5;
    }
    return 0;
}
#pragma code_seg()

struct cGZBlitSurface_00825C90
{
    void* bits;
    int stride;
    int width;
    int height;
    int colorType;
    int bytesPerPixel;
};

struct cGZBlitParams_00825C90
{
    unsigned int reserved[6];
    unsigned int colorKey;
    bool hasColorKey;
};

typedef void (*BlitFn_00825C90)(int width, int height, cGZBlitSurface_00825C90 dst,
                                cGZBlitSurface_00825C90 src, cGZBlitParams_00825C90 params);
struct cGZBlitEntry_00825C90 { BlitFn_00825C90 copy; BlitFn_00825C90 copyKeyed; };
extern cGZBlitEntry_00825C90 gBlitTable_00825C90[6][6];

__forceinline int BytesPerPixel_00825C90(int colorType)
{
    switch (colorType)
    {
    case 4: case 5: case 6: case 7: return 2;
    case 8: case 9: return 4;
    default: return 0;
    }
}

class cGZBuffer_00825C90
{
public:
    virtual void v00_00825C90(); virtual void v01_00825C90(); virtual void v02_00825C90(); virtual void v03_00825C90();
    virtual void v04_00825C90(); virtual void v05_00825C90(); virtual void v06_00825C90(); virtual void v07_00825C90();
    virtual void v08_00825C90(); virtual void v09_00825C90(); virtual void v10_00825C90(); virtual void v11_00825C90();
    virtual void v12_00825C90(); virtual void v13_00825C90(); virtual void v14_00825C90();
    virtual void GetColorType(cGZColorType_00825C90& type);
    virtual void v16_00825C90(); virtual void v17_00825C90(); virtual void v18_00825C90(); virtual void v19_00825C90();
    virtual void v20_00825C90();
    virtual unsigned int GetPixel_00825C90(unsigned int x, unsigned int y);
    virtual void v22_00825C90(); virtual void v23_00825C90(); virtual void v24_00825C90(); virtual void v25_00825C90();
    virtual bool GetColorKey(unsigned int& key);
    virtual void v27_00825C90(); virtual void v28_00825C90(); virtual void v29_00825C90(); virtual void v30_00825C90();
    virtual void v31_00825C90(); virtual void v32_00825C90(); virtual void v33_00825C90();
    virtual void* GetBits();
    virtual int GetStride();

    bool IsColorKey(unsigned int x, unsigned int y);
    bool Blit(cGZBuffer_00825C90* src, const cRect_00825C90& srcRect, const cRect_00825C90& dstRect);

    unsigned int m04;
    unsigned int m08;
    int mColorType;
    unsigned int m10;
    unsigned int m14;
    unsigned int m18;
    unsigned int mWidth;
    unsigned int mHeight;
    unsigned int mColorKey;
    unsigned int mFlags;
    unsigned int m2C;
    int mBlitCount;
};

struct cGZPoint_00825C90 { int x; int y; };

class cIGZPointSource_00825C90
{
public:
    virtual void v00_00825C90(); virtual void v01_00825C90(); virtual void v02_00825C90(); virtual void v03_00825C90();
    virtual void v04_00825C90(); virtual void v05_00825C90(); virtual void v06_00825C90(); virtual void v07_00825C90();
    virtual void v08_00825C90(); virtual void v09_00825C90(); virtual void v10_00825C90(); virtual void v11_00825C90();
    virtual void v12_00825C90(); virtual void v13_00825C90();
    virtual void GetOrigin(cGZPoint_00825C90& origin);
};

class cIGZColorKeySource_00825C90
{
public:
    virtual void v00_00825C90(); virtual void v01_00825C90(); virtual void v02_00825C90(); virtual void v03_00825C90();
    virtual void v04_00825C90(); virtual void v05_00825C90(); virtual void v06_00825C90(); virtual void v07_00825C90();
    virtual void v08_00825C90(); virtual void v09_00825C90(); virtual void v10_00825C90(); virtual void v11_00825C90();
    virtual void v12_00825C90(); virtual void v13_00825C90(); virtual void v14_00825C90(); virtual void v15_00825C90();
    virtual void v16_00825C90(); virtual void v17_00825C90(); virtual void v18_00825C90(); virtual void v19_00825C90();
    virtual void v20_00825C90(); virtual void v21_00825C90(); virtual void v22_00825C90(); virtual void v23_00825C90();
    virtual void v24_00825C90(); virtual void v25_00825C90();
    virtual bool GetColorKey(unsigned int& key);
};

class cGZSubBuffer_00825C90
{
public:
    virtual void v00_00825C90(); virtual void v01_00825C90(); virtual void v02_00825C90(); virtual void v03_00825C90();
    virtual void v04_00825C90(); virtual void v05_00825C90(); virtual void v06_00825C90(); virtual void v07_00825C90();
    virtual void v08_00825C90(); virtual void v09_00825C90(); virtual void v10_00825C90(); virtual void v11_00825C90();
    virtual void v12_00825C90(); virtual void v13_00825C90(); virtual void v14_00825C90(); virtual void v15_00825C90();
    virtual void v16_00825C90(); virtual void v17_00825C90(); virtual void v18_00825C90(); virtual void v19_00825C90();
    virtual void v20_00825C90();
    virtual unsigned int GetPixel_00825C90(unsigned int x, unsigned int y);

    int IsColorKey(unsigned int x, unsigned int y);

    unsigned int m04;
    unsigned int m08;
    unsigned int m0C;
    cIGZPointSource_00825C90* mParent;
    cIGZColorKeySource_00825C90* mKeySource;
    unsigned int m18[8];
    unsigned int mWidth;
    unsigned int mHeight;
    int mColorType;
};

#pragma code_seg(".text$00825C90")
static __declspec(noinline) unsigned int ColorTypeMask_00825C90(int colorType)
{
    switch (colorType)
    {
    case 4:
    case 6:
        return 0x7fff;
    case 5:
        return 0xffff;
    case 7:
        return 0xfff;
    case 8:
    case 9:
        return 0xffffff;
    default:
        return 0xffffffff;
    }
}

#pragma code_seg(".text$008265D0")
bool cGZBuffer_00825C90::IsColorKey(unsigned int x, unsigned int y)
{
    if ((mFlags & 2) && x < mWidth && y < mHeight)
    {
        unsigned int mask = ColorTypeMask_00825C90(mColorType);
        return (GetPixel_00825C90(x, y) & mask) == (mColorKey & mask);
    }
    return false;
}

#pragma code_seg(".text$00826B80")
bool cGZBuffer_00825C90::Blit(cGZBuffer_00825C90* src, const cRect_00825C90& srcRect, const cRect_00825C90& dstRect)
{
    mBlitCount++;
    cGZColorType_00825C90 srcType;
    src->GetColorType(srcType);
    int srcStride = src->GetStride();
    int dstStride = GetStride();
    int width = dstRect.right - dstRect.left;
    int height = dstRect.bottom - dstRect.top;
    int srcBpp = BytesPerPixel_00825C90(srcType.type);
    int dstBpp = BytesPerPixel_00825C90(mColorType);
    BlitFn_00825C90 copy = gBlitTable_00825C90[G190_F_008264C0(&mColorType)][G190_F_008264C0(&srcType.type)].copy;
    BlitFn_00825C90 copyKeyed = gBlitTable_00825C90[G190_F_008264C0(&mColorType)][G190_F_008264C0(&srcType.type)].copyKeyed;
    char* dstBits = (char*)GetBits();
    char* srcBits = (char*)src->GetBits();
    if (dstBits && srcBits)
    {
        dstBits += dstRect.left * dstBpp + dstRect.top * dstStride;
        srcBits += srcRect.left * srcBpp + srcRect.top * srcStride;
        if (src == this && srcRect.top < dstRect.bottom && srcRect.bottom > dstRect.top)
        {
            dstBits += (dstRect.bottom - dstRect.top - 1) * dstStride;
            srcBits += (srcRect.bottom - srcRect.top - 1) * srcStride;
            srcStride = -srcStride;
            dstStride = -dstStride;
        }
        cGZBlitSurface_00825C90 srcSurf = { srcBits, srcStride, width, height, srcType.type, srcBpp };
        cGZBlitSurface_00825C90 dstSurf = { dstBits, dstStride, width, height, mColorType, dstBpp };
        cGZBlitParams_00825C90 params;
        params.hasColorKey = src->GetColorKey(params.colorKey);
        if (params.hasColorKey)
        {
            params.colorKey &= ColorTypeMask_00825C90(srcSurf.colorType);
            copyKeyed(width, height, dstSurf, srcSurf, params);
            return true;
        }
        copy(width, height, dstSurf, srcSurf, params);
    }
    return true;
}

#pragma code_seg(".text$0082B4C0")
int cGZSubBuffer_00825C90::IsColorKey(unsigned int x, unsigned int y)
{
    cGZPoint_00825C90 origin;
    mParent->GetOrigin(origin);
    x += origin.x;
    y += origin.y;
    unsigned int key;
    if (mKeySource->GetColorKey(key) && x < mWidth && y < mHeight)
    {
        if ((ColorTypeMask_00825C90(mColorType) & (GetPixel_00825C90(x, y) ^ key)) == 0)
            return 1;
    }
    return 0;
}
#pragma code_seg()
// submitted: fix-826b80; model claude-opus-5-5
// improves: 00826B80
