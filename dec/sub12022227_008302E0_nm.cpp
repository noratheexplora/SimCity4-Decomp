//@@block 008302E0
struct cPixelFormatOut
{
	int format;
	int extra;
};

class cISurface
{
public:
	virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
	virtual void s04(); virtual void s05();
	virtual bool Lock(int flags);
	virtual void Unlock(int flags);
	virtual void s08();
	virtual int GetWidth();
	virtual int GetHeight();
	virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
	virtual int *GetPixelFormat(cPixelFormatOut *out);
	virtual void s16();
	virtual int GetBytesPerPixel();
	virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
	virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
	virtual bool GetColorKey(unsigned int *key);
	virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
	virtual void s31(); virtual void s32(); virtual void s33();
	virtual char *GetBits();
	virtual int GetPitch();
};

struct cBlitInfo
{
	char *bits;
	int pitch;
	int width;
	int height;
	int format;
	int bytesPerPixel;
	int originX;
	int originY;
	int sizeX;
	int sizeY;
	int pixelMode;
	int color;
	unsigned int colorKey;
	bool hasColorKey;
};

class cIBlitter
{
public:
	virtual void s00();
	virtual void FillColor(int x, int y, void *dest, int color);
	virtual void FillPattern(int x, int y, void *dest, void *pattern);
	virtual void FillColorAlpha(int x, int y, void *dest, int color, int alpha);
	virtual void FillPatternAlpha(int x, int y, void *dest, void *pattern);
	virtual void FillTexture(int x, int y, void *dest, cBlitInfo *info, int *origin, int flags);
};

class T_008302E0
{
public:
	void A_008302E0(int x, int y);
	char pad0[0x24];
	cISurface *texture;
	int originX;
	int originY;
	char pad30[0x38 - 0x30];
	int textureWidth;
	int textureHeight;
	bool centerTexture;
	bool useAlpha;
	bool flagB;
	char pad43;
	char pattern[0x74 - 0x44];
	bool usePattern;
	char pad75[3];
	char dest[0x94 - 0x78];
	int tileLeft;
	int tileTop;
	int tileRight;
	int tileBottom;
	bool tile;
	char padA5[0xb0 - 0xa5];
	cIBlitter *blitter;
	int alpha;
	char padB8[0xc4 - 0xb8];
	int color;
};

#pragma code_seg(".text$008302E0")
void T_008302E0::A_008302E0(int x, int y)
{
    cISurface *& pm_texture = texture;
    if (pm_texture)
    {
        {
            if (pm_texture->Lock(0x800))
            {
                cBlitInfo info;
                cPixelFormatOut fmt;
                info.width = pm_texture->GetWidth();
                info.height = pm_texture->GetHeight();
                info.format = *pm_texture->GetPixelFormat(&fmt);
                info.bits = pm_texture->GetBits();
                info.pitch = pm_texture->GetPitch();
                int *ps_bytesPerPixel = &info.bytesPerPixel;
                *ps_bytesPerPixel = pm_texture->GetBytesPerPixel();
                switch (info.format)
                {
                    case 7:
                    info.pixelMode = 0;
                    break;
                    case 6:
                    info.pixelMode = 1;
                    break;
                    case 4:
                    info.pixelMode = 2;
                    break;
                    case 5:
                    info.pixelMode = 3;
                    break;
                    case 9:
                    info.pixelMode = 4;
                    break;
                    case 8:
                    info.pixelMode = 5;
                    break;
                    case 2:
                    info.pixelMode = 6;
                    break;
                    default:
                    pm_texture->Unlock(0x800);
                    return;
                }
                info.hasColorKey = pm_texture->GetColorKey(&info.colorKey);
                if (info.hasColorKey)
                {
                    switch (info.pixelMode)
                    {
                        case 0:
                        info.colorKey &= 0xfff;
                        break;
                        case 1:
                        case 2:
                        info.colorKey &= 0x7fff;
                        break;
                        case 3:
                        info.colorKey &= 0xffff;
                        break;
                        case 4:
                        case 5:
                        info.colorKey &= 0xffffff;
                        break;
                        case 6:
                        info.hasColorKey = false;
                        break;
                    }
                }
                info.color = alpha;
                int flags = useAlpha ? (flagB ? 3 : 1) : (flagB ? 2 : 0);
                if (tile)
                {
                    unsigned int w = tileRight - tileLeft;
                    unsigned int h = tileBottom - tileTop;
                    info.bits = &info.bits[tileLeft * info.bytesPerPixel] + tileTop * info.pitch;
                    info.width = w;
                    info.height = h;
                    info.originX = (0x7fffffff - 0x7fffffffu % w - originX) % w;
                    info.originY = (0x7fffffff - 0x7fffffffu % h - originY) % h;
                    blitter->FillTexture(x, y, dest, &info, &info.originX, flags | 8);
                }
                else
                {
                    if (centerTexture)
                    {
                        info.originX = (textureWidth >> 1) - originX;
                        info.originY = (textureHeight >> 1) - originY;
                        info.sizeX = textureWidth;
                        info.sizeY = textureHeight;
                        blitter->FillTexture(x, y, dest, &info, &info.originX, flags | 4);
                    }
                    else
                    {
                        info.bits = info.bits - (originX * info.bytesPerPixel + originY * info.pitch);
                        blitter->FillTexture(x, y, dest, &info, &info.originX, flags);
                    }
                }
                pm_texture->Unlock(0x800);
            }
        }
    }
    else
    {
        if (usePattern)
        {
            if (useAlpha)
            {
                blitter->FillPatternAlpha(x, y, dest, pattern);
            }
            else
            {
                blitter->FillPattern(x, y, dest, pattern);
            }
        }
        else
        {
            if (useAlpha)
            {
                blitter->FillColorAlpha(x, y, dest, color, alpha);
            }
            else
            {
                blitter->FillColor(x, y, dest, color);
            }
        }
    }
}
#pragma code_seg()
// submitted: exp-f; model claude-opus-5-5
// improves: 008302E0
