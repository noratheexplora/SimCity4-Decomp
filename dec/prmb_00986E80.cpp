// (default flags, /O2)
// NM 00986A50 Blend16Mask: orig 1070 B, ours 1062 B, 30 diff lines
// NM 00986E80 Blend16Const: orig 914 B, ours 830 B, 23 diff lines
// NM 00987E60 Fade16Stipple: orig 1034 B, ours 989 B, 17 diff lines
// 16-bit surface blits with alpha (names inferred): per-pixel alpha from an 8-bit mask surface, or one constant
// alpha; format 4/6 and 5 use two different pixel blenders; an optional colour key skips pixels.
typedef unsigned long uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};
template<int N, class B> struct FillOn : FillOn<N - 1, B> { virtual void f(Idx<N>) = 0; };
template<class B> struct FillOn<0, B> : B {};

struct sRectB { int l, t, r, b; };
struct sFmtB { uint32_t code; uint32_t bits; };
struct cSurfBase { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; };
struct cSurfB : cSurfBase
{
	virtual bool Lock(uint32_t flags) = 0;     // +0x18
	virtual bool Unlock(uint32_t flags) = 0;   // +0x1C
	virtual void s20() = 0; virtual void s24() = 0; virtual void s28() = 0; virtual void s2c() = 0;
	virtual void s30() = 0; virtual void s34() = 0; virtual void s38() = 0;
	virtual sFmtB *GetFormat(void *tmp) = 0;   // +0x3C
	virtual void s40() = 0; virtual void s44() = 0; virtual void s48() = 0; virtual void s4c() = 0;
	virtual void s50() = 0; virtual void s54() = 0; virtual void s58() = 0; virtual void s5c() = 0;
	virtual bool HasColorKey() = 0;            // +0x60
	virtual void s64() = 0;
	virtual void GetColorKey(uint32_t *out) = 0;   // +0x68
	virtual void s6c() = 0; virtual void s70() = 0; virtual void s74() = 0; virtual void s78() = 0;
	virtual void s7c() = 0; virtual void s80() = 0; virtual void s84() = 0;
	virtual uint8_t *GetBits() = 0;            // +0x88
	virtual int GetPitch() = 0;                // +0x8C
};

uint32_t __cdecl Blend565(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x009854F0
uint32_t __cdecl Blend555(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x00985560
extern const float kAlphaScale;   // 0x00A95690
extern const float kFadeScale;    // 0x00ADA6E8
extern const uint8_t kStipple[][32];   // 0x00B636E8: per mask value, 32 fade levels
extern const uint8_t kFadeTab[][32];   // 0x00B63AE8: per 5-bit channel value, 32 levels
uint32_t __cdecl Fade565(uint32_t pixel, uint32_t level);   // 0x00985640
int __cdecl FloatToInt(float f);   // 0x009EEF04 (_ftol)

#pragma code_seg(".text$00986E80")
bool Blend16Const(cSurfB *a, cSurfB *b, float alpha, const sRectB *ra, const sRectB *rb)
{
    if (!a->Lock(0x8040))
    {
        return false;
    }
    if (!b->Lock(0x8040))
    {
        a->Unlock(0x8040);
        return false;
    }
    char t[8];
    if (b->GetFormat(t)->bits == 0x10)
    {
        int w = ra->r - ra->l;
        int pitchA = a->GetPitch() >> 1;
        int pitchB = b->GetPitch() >> 1;
        int ia = (int)(alpha * kAlphaScale);
        uint16_t *sp = (uint16_t *)a->GetBits() + ra->t * pitchA + ra->l;
        cSurfB * c_69 = *(cSurfB * volatile*)&b;
        uint16_t *dp = (uint16_t *)c_69->GetBits() + rb->t * pitchB + rb->l;
        uint16_t *end = sp + (ra->b - ra->t) * pitchA;
        uint16_t *rowEnd = sp + w;
        uint32_t key = 0;
        bool keyed = a->HasColorKey();
        if (keyed)
        {
            a->GetColorKey(&key);
        }
        uint32_t fmt = b->GetFormat(t)->code;
        #define CONSTLOOP(BLEND, COND) 		for (; sp < end; sp += pitchA, dp += pitchB, rowEnd += pitchA) 		{ 			uint16_t *s = sp, *d = dp; 			for (; s < rowEnd; s++, d++) 				if (COND) 					*d = (uint16_t)BLEND(*s, *d, ia); 		}
		if (keyed)
		{
			if (fmt == 4 || fmt == 6)
			{
				CONSTLOOP(Blend565, *s != key)
			}
			else if (fmt == 5)
			{
				CONSTLOOP(Blend555, *s != key)
			}
		}
		else
		{
			if (fmt == 4 || fmt == 6)
			{
				CONSTLOOP(Blend565, true)
			}
			else if (fmt == 5)
			{
				CONSTLOOP(Blend555, true)
			}
		}
    }
    a->Unlock(0x8040);
    b->Unlock(0x8040);
    return true;
}
#pragma code_seg()
