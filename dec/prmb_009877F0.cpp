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
extern uint32_t __cdecl Scale565(uint32_t px, uint32_t m);   // 0x985640
extern uint8_t gScaleTable[0x400];   // 0x00B63AE8
extern uint8_t gLevelTable[0x400];   // 0x00B636E8
extern uint32_t __cdecl Blend8888(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x9855D0

// surface with pitch (slot 35) and data (slot 34)
struct SurfD : SurfB
{
	virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0;
	virtual void *GetData() = 0;      // 34
	virtual uint32_t GetPitch() = 0;  // 35
	__forceinline int Bpp() { sPixFmt f; return GetFormat(&f)->bpp; }
	__forceinline bool Is(int t) { sPixFmt f; return GetFormat(&f)->type == t; }
};

struct sPoint { int x, y; };


#pragma code_seg(".text$00987220")
bool Blit987220(uint32_t color, SurfD *dst, SurfD *mask, sRect *r, sPoint *pt)
{
	if (!dst->Lock(0x8040))
		return false;
	if (!mask->Lock(0x8040))
	{
		dst->Unlock(0x8040);
		return false;
	}
	if (dst->Bpp() == 16)
	{
		int width = r->right - r->left;
		int maskPitch = mask->GetPitch();
		int pitch = dst->GetPitch() >> 1;
		int skip = pitch - width;
		int maskSkip = maskPitch - width;
		uint16_t *p = (uint16_t *)dst->GetData() + (pt->y * pitch + pt->x);
		uint16_t *rowEnd = p + width;
		uint16_t *end = p + (r->bottom - r->top) * pitch;
		uint8_t *q = (uint8_t *)mask->GetData() + (r->top * maskPitch + r->left);
		if (dst->Is(4) || dst->Is(6))
		{
			for (; p < end; p += skip, rowEnd += pitch, q += maskSkip)
				for (; p < rowEnd; p++, q++)
					*p = (uint16_t)Blend555(color, *p, *q);
		}
		else if (dst->Is(5))
		{
			for (; p < end; p += skip, rowEnd += pitch, q += maskSkip)
				for (; p < rowEnd; p++, q++)
					*p = (uint16_t)Blend565(color, *p, *q);
		}
	}
	mask->Unlock(0x8040);
	dst->Unlock(0x8040);
	return true;
}

#pragma code_seg(".text$009875A0")
bool Blit9875A0(SurfD *dst, SurfD *mask, sRect *r, sPoint *pt)
{
	if (!dst->Lock(0x8040))
		return false;
	if (!mask->Lock(0x8040))
	{
		dst->Unlock(0x8040);
		return false;
	}
	if (dst->Bpp() == 16)
	{
		int width = r->right - r->left;
		int maskPitch = mask->GetPitch();
		int pitch = dst->GetPitch() >> 1;
		int skip = pitch - width;
		int maskSkip = maskPitch - width;
		uint16_t *p = (uint16_t *)dst->GetData() + (pt->y * pitch + pt->x);
		uint16_t *rowEnd = p + width;
		uint16_t *end = p + (r->bottom - r->top) * pitch;
		uint8_t *q = (uint8_t *)mask->GetData() + (r->top * maskPitch + r->left);
		if (dst->Is(4) || dst->Is(6))
		{
			for (; p < end; p += skip, rowEnd += pitch, q += maskSkip)
				for (; p < rowEnd; p++, q++)
				{
					uint8_t m = *q;
					if (m != 0xf)
					{
						int mi = m;
						uint16_t px = *p;
						int r5 = px >> 10;
						int g5 = (px >> 5) & 0x1f;
						int b5 = px & 0x1f;
						uint16_t cr = gScaleTable[(r5 << 5) + mi];
						uint16_t cg = gScaleTable[(g5 << 5) + mi];
						uint16_t cb = gScaleTable[(b5 << 5) + mi];
						*p = (uint16_t)((((cr << 5) | cg) << 5) | cb);
					}
				}
		}
		else if (dst->Is(5))
		{
			for (; p < end; p += skip, rowEnd += pitch, q += maskSkip)
				for (; p < rowEnd; p++, q++)
				{
					uint8_t m = *q;
					if (m != 0xf)
						*p = (uint16_t)Scale565(*p, m);
				}
		}
	}
	mask->Unlock(0x8040);
	dst->Unlock(0x8040);
	return true;
}

#pragma code_seg(".text$00987BC0")
bool Blit987BC0(SurfD *dst, SurfD *mask, float alpha, sRect *r, sPoint *pt)
{
	if (!dst->Lock(0x8040))
		return false;
	if (!mask->Lock(0x8040))
	{
		dst->Unlock(0x8040);
		return false;
	}
	if (dst->Bpp() == 16)
	{
		int width = r->right - r->left;
		int maskPitch = mask->GetPitch();
		int pitch = dst->GetPitch() >> 1;
		int skip = pitch - width;
		int maskSkip = maskPitch - width;
		uint32_t level = (uint32_t)(alpha * 31.0f);
		if (level >= 0x20)
			level = 0x1f;
		uint16_t *p = (uint16_t *)dst->GetData() + (pt->y * pitch + pt->x);
		uint16_t *rowEnd = p + width;
		uint16_t *end = p + (r->bottom - r->top) * pitch;
		uint8_t *q = (uint8_t *)mask->GetData() + (r->top * maskPitch + r->left);
		if (dst->Is(4) || dst->Is(6))
		{
			for (; p < end; p += skip, rowEnd += pitch, q += maskSkip)
				for (; p < rowEnd; p++, q++)
				{
					uint32_t m = gLevelTable[(*q << 5) + level];
					if (m != 0xf)
					{
						int mi = m;
						uint16_t px = *p;
						int r5 = px >> 10;
						int g5 = (px >> 5) & 0x1f;
						int b5 = px & 0x1f;
						uint16_t cr = gScaleTable[(r5 << 5) + mi];
						uint16_t cg = gScaleTable[(g5 << 5) + mi];
						uint16_t cb = gScaleTable[(b5 << 5) + mi];
						*p = (uint16_t)((((cr << 5) | cg) << 5) | cb);
					}
				}
		}
		else if (dst->Is(5))
		{
			for (; p < end; p += skip, rowEnd += pitch, q += maskSkip)
				for (; p < rowEnd; p++, q++)
				{
					uint32_t m = gLevelTable[(*q << 5) + level];
					if (m != 0xf)
						*p = (uint16_t)Scale565(*p, m);
				}
		}
	}
	mask->Unlock(0x8040);
	dst->Unlock(0x8040);
	return true;
}

__forceinline uint16_t Tbl555(uint16_t px, int mi)
{
	int r5 = px >> 10;
	int g5 = (px >> 5) & 0x1f;
	int b5 = px & 0x1f;
	uint16_t cr = gScaleTable[(r5 << 5) + mi];
	uint16_t cg = gScaleTable[(g5 << 5) + mi];
	uint16_t cb = gScaleTable[(b5 << 5) + mi];
	return (uint16_t)((((cr << 5) | cg) << 5) | cb);
}

#pragma code_seg(".text$009877F0")
bool Blit9877F0(SurfD *dst, SurfD *mask, sRect *mr, sRect *dr)
{
    if (!dst->Lock(0x8040))
    {
        return false;
    }
    if (!mask->Lock(0x8040))
    {
        dst->Unlock(0x8040);
        return false;
    }
    if (dst->Bpp() == 16)
    {
        long dw = dr->right - dr->left;
        int mw = mr->right - mr->left;
        int maskPitch = mask->GetPitch();
        unsigned pitch = dst->GetPitch() >> 1;
        int maskSkip = maskPitch - mw;
        if (dw == mw * 2)
        {
            int skip = (pitch - dw) * 2;
            uint16_t *p = (uint16_t *)dst->GetData() + (dr->top * pitch + dr->left);
            uint16_t *rowEnd = p + dw;
            uint16_t *end = p + (dr->bottom - dr->top) * pitch;
            uint8_t *q = (uint8_t *)mask->GetData() + (mr->top * maskPitch + mr->left);
            if (dst->Is(4) || dst->Is(6))
            {
                for (; p < end; p += skip, rowEnd += pitch * 2, q += maskSkip)
                {
                    for (; p < rowEnd; p += 2, q++)
                    {
                        uint8_t m = *q;
                        if (m != 0xf)
                        {
                            int mi = m;
                            p[0] = Tbl555(p[0], mi);
                            p[1] = Tbl555(p[1], mi);
                            uint16_t a_32 = p[pitch];
                            a_32 = Tbl555(p[pitch], mi);
                            p[pitch + 1] = Tbl555(p[pitch + 1], mi);
                        }
                    }
                }
            }
            else
            {
                if (dst->Is(5))
                {
                    for (; p < end; p += skip, rowEnd += pitch * 2, q += maskSkip)
                    {
                        for (; p < rowEnd; p += 2, q++)
                        {
                            uint8_t m = *q;
                            if (m != 0xf)
                            {
                                uint32_t a_52 = p[0];
                                a_52 = (uint16_t)Scale565(p[0], m);
                                p[pitch] = (uint16_t)Scale565(p[pitch], m);
                                p[1] = (uint16_t)Scale565(p[1], m);
                                uint32_t a_100 = p[pitch + 1];
                                a_100 = (uint16_t)Scale565(p[pitch + 1], m);
                            }
                        }
                    }
                }
            }
        }
    }
    mask->Unlock(0x8040);
    dst->Unlock(0x8040);
    return true;
}

#pragma code_seg()
#pragma code_seg()
