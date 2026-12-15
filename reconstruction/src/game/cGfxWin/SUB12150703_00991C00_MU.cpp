// (default flags, /O2)
// NM 00991BA0 cGfxWin_00991C00::Forward: orig 95 B, ours 95 B, 0 diff lines
// MATCH 00991C00 cGfxWin_00991C00::FillRect(color, rect, flags)
// Window of the graphics system (vtable 0x00ADB418, name inferred): clear a rectangle.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
template<int N> struct Idx_00991C00 {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx_00991C00<N>) = 0; };
template<> struct Fill<0> {};
template<int N, class B> struct FillOn_00991C00 : FillOn_00991C00<N - 1, B> { virtual void g(Idx_00991C00<N>) = 0; };
template<class B> struct FillOn_00991C00<0, B> : B {};

struct sRectF_00991C00 { int l, t, r, b; };
struct sSize2_00991C00 { int w, h; };
struct cUnkF_00991C00 { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

// the renderer object (slots by offset)
struct cRendF_00991C00 : Fill<0x2c / 4>
{
	virtual void Clear(uint32_t mask) = 0;                         // +0x2C
	virtual void SetClearColor(float r, float g, float b, float a) = 0;   // +0x30
	virtual void s34_00991C00() = 0; virtual void s38_00991C00() = 0; virtual void s3c_00991C00() = 0; virtual void s40_00991C00() = 0;
};
struct cRendF2_00991C00 : FillOn_00991C00<0x128 / 4 - 17, cRendF_00991C00>
{
	virtual void SetViewport(int x, int y, int w, int h) = 0;      // +0x128
	virtual void s12c_00991C00() = 0;
	virtual void GetViewport(int *out) = 0;                        // +0x130
};
struct cQIF_00991C00 : cUnkF_00991C00 { virtual cRendF2_00991C00 *GetRenderer() = 0; };
struct cCoreF_00991C00 { virtual bool QI(uint32_t iid, void **out) = 0; };
cCoreF_00991C00 *GetCoreF_00991C00();   // 0x00913C1A
extern const float kInv255F_00991C00;   // 0x00A90BBC

struct cTargetF_00991C00 : Fill<0x34 / 4>
{
	virtual void Draw_00991C00(int a, const sRectF_00991C00 *r, int c) = 0;   // +0x34
	virtual void s38_00991C00() = 0; virtual void s3c_00991C00() = 0;
	virtual void Flush() = 0;                               // +0x40
};

// vtable 0x00ADB418 (slots by offset)
struct cGfxWinVT_00991C00 : Fill<0x7c / 4>
{
	virtual void UnpackColor_00991C00(uint32_t color, uint8_t *r, uint8_t *g, uint8_t *b) = 0;   // +0x7C
	virtual void s80_00991C00() = 0; virtual void s84_00991C00() = 0; virtual void s88_00991C00() = 0; virtual void s8c_00991C00() = 0;
	virtual void s90_00991C00() = 0; virtual void s94_00991C00() = 0; virtual void s98_00991C00() = 0; virtual void s9c_00991C00() = 0;
	virtual void sa0_00991C00() = 0;
	virtual bool Prep_00991C00(class cGfxWin_00991C00 *self, sRectF_00991C00 *dst, sRectF_00991C00 *src, uint32_t flags) = 0;   // +0xA4
};

class cGfxWin_00991C00 : public cGfxWinVT_00991C00
{
public:
	char pad[0x20 - 4];
	int height;   // +0x20
	char pad2[0x3c - 0x24];
	uint32_t f3c;
	char pad3[0x78 - 0x40];
	cTargetF_00991C00 *t78;
	bool Blit(int a, const sRectF_00991C00 *r, int c, int d);   // 0x00826AD0
	bool FillRect(uint32_t color, const sRectF_00991C00 *r, uint32_t flags);
	bool Forward(int a, int b, int c, int d);
};


#pragma code_seg(".text$00991C00")
bool cGfxWin_00991C00::FillRect(uint32_t color, const sRectF_00991C00 *r, uint32_t flags)
{
	sRectF_00991C00 dst = { 0, 0, r->r - r->l, r->b - r->t };
	sRectF_00991C00 rc = *r;
	if (Prep_00991C00(this, &dst, &rc, flags))
	{
		cCoreF_00991C00 *core = GetCoreF_00991C00();
		cQIF_00991C00 *q = 0;
		if (core->QI(0xc47b747c, (void **)&q))
		{
			cRendF2_00991C00 *rend = q->GetRenderer();
			int saved[4];
			rend->GetViewport(saved);
			rend->SetViewport(r->l, height - r->b, r->r - r->l, r->b - r->t);
			uint8_t cr, cg, cb;
			UnpackColor_00991C00(color, &cr, &cg, &cb);
			rend->SetClearColor(cr * kInv255F_00991C00, cg * kInv255F_00991C00, cb * kInv255F_00991C00, 1.0f);
			rend->Clear(0x4000);
			rend->SetViewport(saved[0], saved[1], saved[2] - saved[0], saved[3] - saved[1]);
		}
		if (q)
			q->Release();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora
