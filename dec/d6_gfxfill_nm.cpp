// (default flags, /O2)
// NM 00991BA0 cGfxWin::Forward: orig 95 B, ours 95 B, 0 diff lines
// NM 00991C00 cGfxWin::FillRect: orig 397 B, ours 387 B, 22 diff lines
// Window of the graphics system (vtable 0x00ADB418, name inferred): clear a rectangle.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};
template<int N, class B> struct FillOn : FillOn<N - 1, B> { virtual void f(Idx<N>) = 0; };
template<class B> struct FillOn<0, B> : B {};

struct sRectF { int l, t, r, b; };
struct sSize2 { int w, h; };
struct cUnkF { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

// the renderer object (slots by offset)
struct cRendF : Fill<0x2c / 4>
{
	virtual void Clear(uint32_t mask) = 0;                         // +0x2C
	virtual void SetClearColor(float r, float g, float b, float a) = 0;   // +0x30
	virtual void s34() = 0; virtual void s38() = 0; virtual void s3c() = 0; virtual void s40() = 0;
};
struct cRendF2 : FillOn<0x128 / 4 - 17, cRendF>
{
	virtual void SetViewport(int x, int y, int w, int h) = 0;      // +0x128
	virtual void s12c() = 0;
	virtual void GetViewport(int *out) = 0;                        // +0x130
};
struct cQIF : cUnkF { virtual cRendF2 *GetRenderer() = 0; };
struct cCoreF { virtual bool QI(uint32_t iid, void **out) = 0; };
cCoreF *GetCoreF();   // 0x00913C1A
extern const float kInv255F;   // 0x00A90BBC

struct cTargetF : Fill<0x34 / 4>
{
	virtual void Draw(int a, const sRectF *r, int c) = 0;   // +0x34
	virtual void s38() = 0; virtual void s3c() = 0;
	virtual void Flush() = 0;                               // +0x40
};

class cGfxWin
{
public:
	char pad[0x20 - 4];
	int height;   // +0x20
	char pad2[0x3c - 0x24];
	uint32_t f3c;
	char pad3[0x78 - 0x40];
	cTargetF *t78;
	virtual void v0();
	bool Blit(int a, const sRectF *r, int c, int d);   // 0x00826AD0
	bool FillRect(const sRectF *r, uint32_t color);
	bool Forward(int a, int b, int c, int d);
	virtual bool Prep(cGfxWin *self, sSize2 *size, sRectF *rect, uint32_t arg);   // +0xA4
	virtual void UnpackColor(uint32_t color, uint8_t *r, uint8_t *g, uint8_t *b);  // +0x7C
};

#pragma code_seg(".text$00991BA0")
bool cGfxWin::Forward(int a, int b, int c, int d)
{
	if (f3c)
		return Blit(a, (const sRectF *)b, c, d);
	const sRectF *r = (const sRectF *)b;
	if (r->r > r->l && r->b > r->t)
	{
		t78->Draw(a, r, c);
		t78->Flush();
	}
	return true;
}

#pragma code_seg(".text$00991C00")
bool cGfxWin::FillRect(const sRectF *r, uint32_t color)
{
	sSize2 size;
	size.w = r->r - r->l;
	size.h = r->b - r->t;
	sRectF rc = *r;
	int saved[4] = { 0, 0, 0, 0 };
	if (!Prep(this, &size, &rc, color))
		return false;
	cQIF *q = 0;
	if (!GetCoreF()->QI(0xc47b747c, (void **)&q))
		return false;
	cRendF2 *rend = q->GetRenderer();
	rend->GetViewport(saved);
	rend->SetViewport(r->l, height - r->b, r->r - r->l, r->b - r->t);
	uint8_t cr, cg, cb;
	UnpackColor(color, &cr, &cg, &cb);
	rend->SetClearColor(cr * kInv255F, cg * kInv255F, cb * kInv255F, 1.0f);
	rend->Clear(0x4000);
	rend->SetViewport(saved[0], saved[1], saved[2] - saved[0], saved[3] - saved[1]);
	q->Release();
	return true;
}

#pragma code_seg()
