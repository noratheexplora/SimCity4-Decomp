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

struct sPoint { int x, y; };

#pragma code_seg(".text$00987440")
bool Blit987440(SurfD *dst, SurfD *mask, sRect *r, sPoint *pt, uint16_t *table)
{
	if (!dst->Lock(0x8040))
		return false;
	if (!mask->Lock(0x8040))
	{
		dst->Unlock(0x8040);
		return false;
	}
	bool is16;
	{
		sPixFmt f;
		is16 = dst->GetFormat(&f)->bpp == 16;
	}
	if (is16)
	{
		int width = r->right - r->left;
		int maskPitch = mask->GetPitch();
		int pitch = dst->GetPitch() >> 1;
		int skip = pitch - width;
		int maskSkip = maskPitch - width;
		uint16_t *p = (uint16_t *)dst->GetData() + (pt->y * pitch + pt->x);
		uint16_t *end = p + (r->bottom - r->top) * pitch;
		uint16_t *rowEnd = p + width;
		uint8_t *q = (uint8_t *)mask->GetData() + (r->top * maskPitch + r->left);
		for (; p < end; p += skip, rowEnd += pitch, q += maskSkip)
			for (; p < rowEnd; p++, q++)
				if (*q)
					*p = table[*p];
	}
	mask->Unlock(0x8040);
	dst->Unlock(0x8040);
	return true;
}
#pragma code_seg()
