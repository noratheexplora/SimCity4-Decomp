// Software surface blits using the blend helpers of 0x985470 (names inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct sPixFmt { int type; int bpp; };
struct sRect { int left, top, right, bottom; };

template<int N> struct SIdx {};
template<int N, class B> struct SF : SF<N - 1, B> { virtual void f(SIdx<N>) = 0; };
template<class B> struct SF<0, B> : B {};
struct SurfBase
{
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
	virtual void s4() = 0; virtual void s5() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // 6
	virtual bool Unlock(uint32_t flags) = 0;   // 7
};
struct SurfB : SF<7, SurfBase> { virtual sPixFmt *GetFormat(sPixFmt *out) = 0; };   // 15
struct SurfC : SF<19, SurfB> { virtual bool HasAlpha() = 0; };   //
struct cSurf : SF<12, SurfB>   // slots 16..
{
};

extern uint32_t __cdecl Blend4444(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x985470
extern uint32_t __cdecl Blend555(uint32_t src, uint32_t dst, uint32_t alpha);    // 0x9854F0
extern uint32_t __cdecl Blend565(uint32_t src, uint32_t dst, uint32_t alpha);    // 0x985560
extern uint32_t __cdecl Blend8888(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x9855D0

// surface with pitch (slot 35) and data (slot 34)
struct SurfD : SurfB
{
	virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0;
	virtual void *GetData() = 0;      // 34
	virtual uint32_t GetPitch() = 0;  // 35
};

#pragma code_seg(".text$00986760")
bool Blit986760(uint32_t color, float alpha, SurfD *s, sRect *r)
{
    if (!s->Lock(0x8040))
    {
        return false;
    }
    sPixFmt f;
    sPixFmt * a_49 = &f;
    SurfD * c_64 = s;
    if (c_64->GetFormat(a_49)->bpp == 16)
    {
        int width = r->right - r->left;
        int pitch = c_64->GetPitch() >> 1;
        int skip = pitch - width;
        float t = alpha * 32.0f;
        int a = (int)t;
        sPixFmt * a_110 = &f;
        c_64->GetFormat(a_110);
        int top = r->top;
        uint16_t *p = (uint16_t *)c_64->GetData() + (top * pitch + r->left);
        uint16_t *rowEnd = p + width;
        uint16_t *end = p + (r->bottom - top) * pitch;
        if (7 == f.type)
        {
            for (; p < end; p += skip, rowEnd += pitch)
            {
                for (; p < rowEnd; p++)
                {
                    *p = (uint16_t)Blend4444(color, *p, a);
                }
            }
        }
        else
        {
            if (!(f.type != 4 && f.type != 6))
            {
                for (; p < end; p += skip, rowEnd += pitch)
                {
                    for (; p < rowEnd; p++)
                    {
                        *p = (uint16_t)Blend555(color, *p, a);
                    }
                }
            }
            else
            {
                if (f.type == 5)
                {
                    for (; p < end; p += skip, rowEnd += pitch)
                    {
                        for (; p < rowEnd; ++p)
                        {
                            *p = (uint16_t)Blend565(color, *p, a);
                        }
                    }
                }
            }
        }
    }
    else
    {
        if (c_64->GetFormat(&f)->bpp == 32)
        {
            int width = r->right - r->left;
            int pitch = c_64->GetPitch() >> 2;
            int skip = pitch - width;
            float t = alpha * 32.0f;
            int a = (int)t;
            c_64->GetFormat(&f);
            int top = r->top;
            uint32_t *p = (uint32_t *)c_64->GetData() + (top * pitch + r->left);
            uint32_t *end = p + (r->bottom - top) * pitch;
            uint32_t *rowEnd = p + width;
            if (f.type == 9)
            {
                for (; p < end; p += skip, rowEnd += pitch)
                {
                    for (; p < rowEnd; p++)
                    {
                        *p = Blend8888(color, *p, a);
                    }
                }
            }
        }
    }
    c_64->Unlock(0x8040);
    return true;
}
#pragma code_seg()
