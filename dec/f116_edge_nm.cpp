// RZDrawBltEdge of the framework window drawing code (0x008D8800): blits a bitmap as a 3x3 frame.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef int int32_t;

struct cRZRect
{
	cRZRect() {}
	cRZRect(const cRZRect *o) : left(o->left), top(o->top), right(o->right), bottom(o->bottom) {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	int32_t left, top, right, bottom;
};

template <int N> struct Idx {};
class cIGZPixelRead
{
public:
	virtual void Unused00() = 0; virtual void Unused01() = 0; virtual void Unused02() = 0;
	virtual void Unused03() = 0;
	virtual bool GetPixel(uint8_t *a, uint8_t *b, uint8_t *c, uint8_t *d) = 0;   // slot 4
	virtual void Unused05() = 0;
	virtual void Release() = 0;
};

class cIGZEdgeBuffer
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
};

class cIGZEdgeDraw
{
public:
	virtual void Unused00() = 0; virtual void Unused01() = 0; virtual void Unused02() = 0;
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void BeginDrawing() = 0; virtual void EndDrawing() = 0;   // slots 10, 11
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void SetColor(uint32_t color) = 0;   // slot 21
	virtual void Unused22() = 0; virtual void Unused23() = 0; virtual void Unused24() = 0;
	virtual void Unused25() = 0; virtual void Unused26() = 0; virtual void Unused27() = 0;
	virtual void Unused28() = 0; virtual void Unused29() = 0; virtual void Unused30() = 0;
	virtual void Unused31() = 0; virtual void Unused32() = 0; virtual void Unused33() = 0;
	virtual void Unused34() = 0; virtual void Unused35() = 0; virtual void Unused36() = 0;
	virtual void Unused37() = 0;
	virtual void Blt(cIGZEdgeBuffer *src, cRZRect *srcRect, cRZRect *dstRect) = 0;   // slot 38
	virtual void BltStretch(cIGZEdgeBuffer *src, cRZRect *srcRect, cRZRect *dstRect, int a, int b) = 0;   // slot 39
};

void RZDrawBltEdge(cIGZEdgeDraw *draw, cIGZEdgeBuffer *image, cRZRect *src, cRZRect *dst, bool flag);   // 0x008D8800

#pragma code_seg(".text$008D8800")
void RZDrawBltEdge(cIGZEdgeDraw *draw, cIGZEdgeBuffer *image, cRZRect *src, cRZRect *dst, bool flag)
{
	cRZRect p(src);
	cRZRect q(src);
	int w = src->right - src->left;
	int h = src->bottom - src->top;
	draw->BeginDrawing();
	cIGZPixelRead *px = 0;
	if (image->QueryInterface(0x86d72b57, (void **)&px))
	{
		uint8_t a, b, c, e;
		if (px->GetPixel(&a, &b, &c, &e))
			draw->SetColor((a << 24) + (b << 16) + (c << 8) + e);
		else
			draw->SetColor(-1);
	}
	else
		draw->SetColor(-1);
	q.right += dst->left - q.left;
	q.bottom += dst->top - q.top;
	q.left = dst->left;
	q.top = dst->top;
	draw->Blt(image, &p, &q);
	p.left += w;
	p.right += w;
	q.left = dst->left + w;
	int t = dst->right;
	q.right = t - w;
	if (q.left < q.right)
	{
		draw->BltStretch(image, &p, &q, 0, 0);
		t = dst->right;
	}
	p.left += w;
	p.right += w;
	q.left = q.right;
	q.right = t;
	draw->Blt(image, &p, &q);
	int a = src->left;
	int b = h + src->top;
	p.right = (a - p.left) + p.right;
	p.bottom += b - p.top;
	q.left = dst->left;
	q.top = q.bottom;
	q.right = w + q.left;
	int nb = dst->bottom - h;
	bool f2 = q.top < nb;
	p.left = a;
	p.top = b;
	q.bottom = nb;
	if (f2)
		draw->BltStretch(image, &p, &q, 0, 0);
	p.left += w;
	p.right += w;
	q.left = q.right;
	t = dst->right - w;
	if (flag && q.right < t && q.top < q.bottom)
	{
		q.right = t;
		draw->BltStretch(image, &p, &q, 0, 0);
		t = q.right;
	}
	p.left += w;
	p.right += w;
	if (q.top < q.bottom)
	{
		q.left = t;
		q.right = dst->right;
		draw->BltStretch(image, &p, &q, 0, 0);
	}
	int dx = src->left - p.left;
	p.left += dx;
	p.right += dx;
	int nt = p.bottom * 2 - p.top;
	p.top = p.bottom;
	q.left = dst->left;
	q.right = w + q.left;
	q.top = q.bottom;
	q.bottom += h;
	p.bottom = nt;
	draw->Blt(image, &p, &q);
	p.left += w;
	p.right += w;
	q.left = q.right;
	t = dst->right - w;
	bool f3 = q.right < t;
	q.right = t;
	if (f3)
	{
		draw->BltStretch(image, &p, &q, 0, 0);
	}
	p.left += w;
	p.right += w;
	q.left = q.right;
	q.right = dst->right;
	draw->Blt(image, &p, &q);
	draw->EndDrawing();
	if (px)
		px->Release();
}

#pragma code_seg()
