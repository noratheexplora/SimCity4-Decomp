// RZDrawBltEdge_008D9550 (Mac name): draws a frame from a 3x3 grid of source tiles.
// The first tile is srcRect (its size is the corner size); the corners are
// blitted once, the edges (and, if asked, the centre) tiled over dstRect.
typedef unsigned int uint32_t;
typedef int int32_t;

struct cRZRect
{
	void Offset(int32_t dx, int32_t dy)
	{
		left += dx;
		right += dx;
		top += dy;
		bottom += dy;
	}
	void MoveTo(int32_t x, int32_t y)
	{
		int32_t dx = x - left;
		int32_t dy = y - top;
		left += dx;
		right += dx;
		top += dy;
		bottom += dy;
	}
	int32_t left, top, right, bottom;
};

class cIGZBuffer;
class cIGZWinDraw   // TODO(layout): only the slot used here
{
public:
	virtual void vfn_0x00_008D9550(); virtual void vfn_0x04_008D9550(); virtual void vfn_0x08_008D9550(); virtual void vfn_0x0c_008D9550();
	virtual void vfn_0x10_008D9550(); virtual void vfn_0x14_008D9550(); virtual void vfn_0x18_008D9550(); virtual void vfn_0x1c_008D9550();
	virtual void vfn_0x20_008D9550(); virtual void vfn_0x24_008D9550(); virtual void vfn_0x28_008D9550(); virtual void vfn_0x2c_008D9550();
	virtual void vfn_0x30_008D9550(); virtual void vfn_0x34_008D9550(); virtual void vfn_0x38_008D9550(); virtual void vfn_0x3c_008D9550();
	virtual void vfn_0x40_008D9550(); virtual void vfn_0x44_008D9550(); virtual void vfn_0x48_008D9550(); virtual void vfn_0x4c_008D9550();
	virtual void vfn_0x50_008D9550(); virtual void vfn_0x54_008D9550(); virtual void vfn_0x58_008D9550(); virtual void vfn_0x5c_008D9550();
	virtual void vfn_0x60_008D9550(); virtual void vfn_0x64_008D9550(); virtual void vfn_0x68_008D9550(); virtual void vfn_0x6c_008D9550();
	virtual void vfn_0x70_008D9550();
	virtual bool Blt(cIGZBuffer *image, const cRZRect *src, const cRZRect *dst, int32_t flags);   // +0x74
};

bool RZDrawBltTiled_008D9550(cIGZWinDraw *draw, cIGZBuffer *image, const cRZRect *src, const cRZRect *dst, int32_t a, int32_t b, int32_t c);   // 0x008D8BC0

#pragma code_seg(".text$008D9550")
bool RZDrawBltEdge_008D9550(cIGZWinDraw *draw, cIGZBuffer *image, const cRZRect *srcRect, const cRZRect *dstRect, bool fillCenter)
{
	cRZRect src = *srcRect;
	cRZRect dst = *srcRect;
	int32_t w = srcRect->right - srcRect->left;
	int32_t h = srcRect->bottom - srcRect->top;
	dst.MoveTo(dstRect->left, dstRect->top);
	draw->Blt(image, &src, &dst, 0);

	src.Offset(w, 0);
	dst.left = dstRect->left + w;
	dst.right = dstRect->right - w;
	if (dst.left < dst.right)
		RZDrawBltTiled_008D9550(draw, image, &src, &dst, 0, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right;
	draw->Blt(image, &src, &dst, 0);

	src.MoveTo(srcRect->left, srcRect->top + h);
	dst.left = dstRect->left;
	dst.right = dst.left + w;
	dst.top = dst.bottom;
	dst.bottom = dstRect->bottom - h;
	if (dst.top < dst.bottom)
		RZDrawBltTiled_008D9550(draw, image, &src, &dst, 0, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right - w;
	if (fillCenter && dst.left < dst.right && dst.top < dst.bottom)
		RZDrawBltTiled_008D9550(draw, image, &src, &dst, 0, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right;
	if (dst.top < dst.bottom)
		RZDrawBltTiled_008D9550(draw, image, &src, &dst, 0, 0, 0);

	src.MoveTo(srcRect->left, src.bottom);
	dst.left = dstRect->left;
	dst.right = dst.left + w;
	dst.top = dst.bottom;
	dst.bottom = dst.top + h;
	draw->Blt(image, &src, &dst, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right - w;
	if (dst.left < dst.right)
		RZDrawBltTiled_008D9550(draw, image, &src, &dst, 0, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right;
	draw->Blt(image, &src, &dst, 0);
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
