// flags: o1
// HTML item layout/draw slots (ids 0x16 and 0x05).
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
struct cDevI : Fill<108> { virtual int MakeColor(int r, int g, int b) = 0; };   // slot 0x1B0
#define V(n) virtual void v##n() = 0;
struct cGfxI : Fill<6>
{
	virtual bool BeginState(unsigned flags) = 0;
	virtual void EndState(unsigned flags) = 0;
	V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
	V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27)
	virtual void DrawLine(int x1, int y1, int x2, int y2, int color, int flag) = 0;   // slot 0x70
};
struct cHtmlCtx
{
	void Op116(int x);   // 0x008FE116
	void Op1BB(int x);   // 0x008FE1BB
	void ToLocal(const cRZRect *in, cRZRect *out);   // 0x008FDEEC
	void ToScreen(const cRZRect *in, cRZRect *out);   // 0x008FDF8C
	cDevI *dev;
	int pad04;
	cGfxI *gfx;   // +0x08
	int pad0C[10];
	int cursorX;   // +0x34
	int cursorY;   // +0x38
	int pad3C;
	int left;      // +0x40
	int pad44;
	int right;     // +0x48
};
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
class cHtmlItem16 : public cHtmlItem
{
public:
	virtual void Slot3(cHtmlCtx *ctx);   // 0x909216
};
class cHtmlItem05 : public cHtmlItem
{
public:
	virtual void Slot3(cHtmlCtx *ctx);   // 0x90931F
	virtual void Slot5(cHtmlCtx *ctx);   // 0x9093CD
protected:
	int f1C;
	int f20;
	int f24;
	bool f28;
};

#pragma code_seg(".text$00909216")
void cHtmlItem16::Slot3(cHtmlCtx *ctx)
{
	ctx->Op1BB(1);
	cRZRect in(ctx->cursorX, ctx->cursorY, ctx->cursorX, ctx->cursorY);
	cRZRect out;
	ctx->ToScreen(&in, &out);
	area = out;
	flag9 = true;
}
#pragma code_seg(".text$0090931F")
void cHtmlItem05::Slot3(cHtmlCtx *ctx)
{
	ctx->Op1BB(1);
	if (f20 < 1)
		f20 = 1;
	if (f24 < 0)
		f24 = 0;
	if (f28 && f24 > 100)
		f24 = 100;
	int x = ctx->cursorX + 5;
	int y = ctx->cursorY + 5;
	int w;
	if (f28)
		w = (ctx->right - ctx->left - 10) * f24 / 100;
	else
		w = f24;
	cRZRect in(x, y, x + w, f20 + y);
	cRZRect out;
	ctx->ToScreen(&in, &out);
	area = out;
	flag9 = true;
	ctx->Op116(f20 + 10);
}
#pragma code_seg(".text$009093CD")
void cHtmlItem05::Slot5(cHtmlCtx *ctx)
{
	static int h1 = ctx->dev->MakeColor(0xa0, 0xa0, 0xa0);
	static int h2 = ctx->dev->MakeColor(0x40, 0x40, 0x40);
	if (!flag9)
		Slot3(ctx);
	if (ctx->gfx->BeginState(0x8004)) {
		cRZRect r;
		ctx->ToLocal(&area, &r);
		ctx->gfx->DrawLine(r.left, r.top, r.right, r.top, h2, 1);
		if (f20 > 1) {
			ctx->gfx->DrawLine(r.left, r.top, r.left, r.bottom, h2, 1);
			ctx->gfx->DrawLine(r.left, r.bottom, r.right, r.bottom, h1, 1);
			ctx->gfx->DrawLine(r.right, r.top, r.right, r.bottom, h1, 1);
		}
		ctx->gfx->EndState(0x8004);
	}
}
#pragma code_seg()
