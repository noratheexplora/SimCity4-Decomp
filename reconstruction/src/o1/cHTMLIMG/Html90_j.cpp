// flags: o1
// HTML image-like items: draw helper and Slot5 variants.
typedef unsigned int u32;
struct cRZRect
{
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int left, top, right, bottom;
};
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};
#define V(n) virtual void v##n() = 0;
struct cObjJ;
struct cGfxJ : Fill<6>
{
	virtual bool BeginState(unsigned flags) = 0;
	virtual void EndState(unsigned flags) = 0;
	V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
	virtual void S20(int handle, const cRZRect *r, const void *p) = 0;
	V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28)
	virtual void S29(cObjJ *o, int v, const cRZRect *r, const void *p) = 0;   // slot 0x74
};
struct cObjJ : Fill<9>
{
	virtual int S9() = 0;
	virtual int S10() = 0;
	virtual void S11() = 0;
	virtual int S12() = 0;
};
struct cSinkJ : Fill<51> { virtual void S51(int a, int b, int c, int d, int e, int f, int g, const void *h, int i) = 0; };   // slot 0xCC
struct cHtmlCtx
{
	bool Test(const cRZRect *area, int flag);   // 0x008FDF3C
	void ToLocal(const cRZRect *in, cRZRect *out);   // 0x008FDEEC
	void Fn8FDE3F(int a, int b, int *c, int *d);   // 0x008FDE3F (stdcall-like: 4 stack args)
	int pad00[2];
	cGfxJ *gfx;   // +0x08
	char xc[0x24];   // +0x0C ...
	int f30;
	int cursorX;   // +0x34
	int cursorY;   // +0x38
	int f3c;   // +0x3C
	void ToScreen(const cRZRect *in, cRZRect *out);   // 0x008FDF8C
};
void Fn8D9020(cGfxJ *g, cObjJ *o, int v, const cRZRect *r, const void *p);   // 0x008D9020 (cdecl)
class cHtmlItem
{
public:
	virtual ~cHtmlItem() {}
	virtual void Slot1(cHtmlItem *child) {}
	virtual bool Slot2() { return false; }
	virtual void Slot3(cHtmlCtx *ctx) {}
	virtual void Slot4() {}
	virtual void Slot5(cHtmlCtx *ctx) {}
	virtual bool IsLeaf() { return false; }
	virtual int HitTest(cHtmlItem **hit, int x, int y);
	virtual void Slot8(int) {}
	virtual void Slot9(int) {}
	virtual void Slot10(int arg) {}
public:
	int id;
	bool flag8;
	bool flag9;
	cRZRect area;
};
class cItemJ : public cHtmlItem
{
public:
	virtual void Slot5(cHtmlCtx *ctx);   // 0x9095E1
	void DrawX(const cRZRect *r, cHtmlCtx *ctx);   // 0x908FD5
protected:
	int pad1C[2];
	cObjJ *obj24;
	int f28;
	int f2c;
	int f30;
	int f34;
	int f38;
	int f3c;
};
struct cSinkJ;
struct sEntK { int a, b, c, d, y, f14; };
class cItemK : public cHtmlItem
{
public:
	virtual void Slot5(cHtmlCtx *ctx);   // 0x909757
protected:
	int pad1C[2];
	int f24;
	int f28[1];
	int pad2C[2];
	cSinkJ *f34;
	int f38;
	int pad3C[4];
	sEntK *eb, *ee;   // +0x4c
};

#pragma code_seg(".text$00908FD5")
void cItemJ::DrawX(const cRZRect *r, cHtmlCtx *ctx)
{
	if (ctx->gfx->BeginState(0x8010)) {
		if (obj24) {
			if (f2c == obj24->S9() && f30 == obj24->S10())
				ctx->gfx->S29(obj24, obj24->S12(), r, ctx->xc);
			else
				Fn8D9020(ctx->gfx, obj24, obj24->S12(), r, ctx->xc);
		} else
			ctx->gfx->S20(ctx->f3c, r, ctx->xc);
		ctx->gfx->EndState(0x8010);
	}
}
#pragma code_seg(".text$009095E1")
void cItemJ::Slot5(cHtmlCtx *ctx)
{
	if (!flag9)
		Slot3(ctx);
	if (ctx->Test(&area, 0)) {
		cRZRect r;
		ctx->ToLocal(&area, &r);
		DrawX(&r, ctx);
	}
}
#pragma code_seg(".text$00909757")
void cItemK::Slot5(cHtmlCtx *ctx)
{
	if (!flag9)
		Slot3(ctx);
	int base = f24;
	sEntK *it = eb;
	sEntK *end = ee;
	if (it != end) {
		do {
			int y = it->y + base;
			int a, b;
			ctx->Fn8FDE3F(it->a, it->b, &a, &b);
			f34->S51(*(int *)((char *)ctx + 8), a, b, y, it->f14, f38, 0x8000000, ctx->xc, 0);
			++it;
		} while (it != end);
	}
}
struct cSubL
{
	bool Layout(cHtmlCtx *ctx);   // 0x90962B
	bool AtEnd();   // 0x909A11
};
#define FLD(T, off) (*(T *)((char *)this + (off)))
#pragma code_seg()
