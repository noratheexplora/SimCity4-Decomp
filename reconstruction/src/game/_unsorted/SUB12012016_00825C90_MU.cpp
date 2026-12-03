class cGZBuffer_00825C90
{
public:
    virtual void v00_00825C90(); virtual void v01_00825C90(); virtual void v02_00825C90(); virtual void v03_00825C90();
    virtual void v04_00825C90(); virtual void v05_00825C90(); virtual void v06_00825C90(); virtual void v07_00825C90();
    virtual void v08_00825C90(); virtual void v09_00825C90(); virtual void v10_00825C90(); virtual void v11_00825C90();
    virtual void v12_00825C90(); virtual void v13_00825C90(); virtual void v14_00825C90(); virtual void v15_00825C90();
    virtual void v16_00825C90(); virtual void v17_00825C90(); virtual void v18_00825C90(); virtual void v19_00825C90();
    virtual void v20_00825C90();
    virtual unsigned int GetPixel_00825C90(unsigned int x, unsigned int y);

    bool IsColorKey(unsigned int x, unsigned int y);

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
// submitted: wave9-a; model claude-opus-5-5
