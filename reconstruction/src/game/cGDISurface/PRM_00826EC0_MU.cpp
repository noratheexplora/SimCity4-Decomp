//@@block 00826EC0
#include <string.h>
struct cRZRect { int l, t, r, b; };
extern "C" void __cdecl RZMemSet16_00826EC0(unsigned short *, unsigned short, unsigned int);
extern "C" void __cdecl RZMemSet32_00826EC0(unsigned int *, unsigned int, unsigned int);

struct cGDISurface_00826EC0 {
    virtual void v00_00826EC0(); virtual void v01_00826EC0(); virtual void v02_00826EC0(); virtual void v03_00826EC0(); virtual void v04_00826EC0(); virtual void v05_00826EC0(); virtual void v06_00826EC0(); virtual void v07_00826EC0();
    virtual void v08_00826EC0(); virtual void v09_00826EC0(); virtual void v0a_00826EC0(); virtual void v0b_00826EC0(); virtual void v0c_00826EC0(); virtual void v0d_00826EC0(); virtual void v0e_00826EC0(); virtual void v0f_00826EC0();
    virtual void v10_00826EC0(); virtual void v11_00826EC0(); virtual void v12_00826EC0(); virtual void v13_00826EC0(); virtual void v14_00826EC0(); virtual void v15_00826EC0(); virtual void v16_00826EC0(); virtual void v17_00826EC0();
    virtual void v18_00826EC0(); virtual void v19_00826EC0(); virtual void v1a_00826EC0(); virtual void v1b_00826EC0(); virtual void v1c_00826EC0(); virtual void v1d_00826EC0(); virtual void v1e_00826EC0(); virtual void v1f_00826EC0();
    virtual void v20_00826EC0(); virtual void v21_00826EC0(); virtual void v22_00826EC0();
    virtual unsigned int GetPitch_00826EC0();                                          // +0x8c
    virtual void v24_00826EC0(); virtual void v25_00826EC0(); virtual void v26_00826EC0(); virtual void v27_00826EC0(); virtual void v28_00826EC0();
    virtual bool ClipRects_00826EC0(cGDISurface_00826EC0 *, cRZRect *, cRZRect *, int);        // +0xa4
    int pad04[3];
    int mBitDepth;        // +0x10
    int pad14[7];
    int mChangeCount;     // +0x30
    int pad34[2];
    char *mBits;          // +0x3c
    char Fill(unsigned int color, const cRZRect *rect, int flags);
};

#pragma code_seg(".text$00826EC0")
char cGDISurface_00826EC0::Fill(unsigned int color, const cRZRect *rect, int flags)
{
    cRZRect dst;
    dst.l = 0;
    dst.t = 0;
    dst.r = rect->r - rect->l;
    dst.b = rect->b - rect->t;
    cRZRect src = *rect;
    if (ClipRects_00826EC0(this, &dst, &src, flags))
    {
        if (mBitDepth == 16)
        {
            char * c_7 = mBits;
            char *bits = c_7;
            unsigned int pitch = GetPitch_00826EC0() >> 1;
            unsigned int width = src.r - src.l;
            unsigned short *p = (unsigned short *)bits + (src.t * pitch + src.l);
            for (unsigned int y = src.t; y < (unsigned int)src.b; y++)
            {
                RZMemSet16_00826EC0(p, (unsigned short)color, width);
                p += pitch;
            }
        }
        else
        {
            if (mBitDepth == 8)
            {
                char *bits = mBits;
                unsigned int pitch = GetPitch_00826EC0();
                char *p = bits + pitch * src.t + src.l;
                unsigned int width = src.r - src.l;
                for (unsigned int y = src.t; y < (unsigned int)src.b; y++)
                {
                    memset(p, (unsigned char)color, width);
                    p += pitch;
                }
            }
            else
            {
                if (mBitDepth == 24)
                {
                }
                else
                {
                    if (mBitDepth == 32)
                    {
                        char *bits = mBits;
                        unsigned int pitch = GetPitch_00826EC0() >> 2;
                        unsigned int width = src.r - src.l;
                        {
                            unsigned int *p = (unsigned int *)bits + (pitch * src.t + src.l);
                            for (unsigned int y = src.t; y < (unsigned int)src.b; y++)
                            {
                                RZMemSet32_00826EC0(p, color, width);
                                p += pitch;
                            }
                        }
                    }
                }
            }
        }
        mChangeCount++;
        return true;
    }
    return false;
}
#pragma code_seg()
