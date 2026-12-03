// (f182) Scaled variant of ClipBlitRects (0x00930BE0, see w7_gfx.cpp): clips the
// destination rectangle to the surface (and to an optional extra rectangle) and
// moves the source rectangle's edges by the clipped amounts times the scale.
// Names inferred. /O2 (no flags line).
typedef int int32_t;

struct cRectI
{
	int32_t left, top, right, bottom;
};

struct cPtI { int32_t x, y; };

class cISurfaceSz
{
public:
	virtual void Unused0();
	virtual void Unused1();
	virtual void Unused2();
	virtual void Unused3();
	virtual void Unused4();
	virtual void Unused5();
	virtual void Unused6();
	virtual void Unused7();
	virtual void Unused8();
	virtual int32_t GetWidth();    // +0x24
	virtual int32_t GetHeight();   // +0x28
};

#pragma code_seg(".text$00930CF0")
bool ClipBlitRectsScaled(cISurfaceSz *surface, cRectI *src, cRectI *dst, const cRectI *extra)
{
	bool changed = false;
	cRectI orig = *dst;
	float sx = (float)(src->right - src->left) / (dst->right - dst->left);
	float sy = (float)(src->bottom - src->top) / (dst->bottom - dst->top);
	int32_t d = dst->right - surface->GetWidth();
	if (d > 0)
	{
		dst->right -= d;
		if (dst->right <= dst->left)
			return false;
		changed = true;
	}
	d = -dst->left;
	if (d > 0)
	{
		dst->left += d;
		if (dst->left >= dst->right)
			return false;
		changed = true;
	}
	d = dst->bottom - surface->GetHeight();
	if (d > 0)
	{
		dst->bottom -= d;
		if (dst->bottom <= dst->top)
			return false;
		changed = true;
	}
	d = -dst->top;
	if (d > 0)
	{
		dst->top += d;
		if (dst->top >= dst->bottom)
			return false;
		changed = true;
	}
	if (extra)
	{
		d = dst->right - extra->right;
		if (d > 0)
		{
			dst->right -= d;
			changed = true;
		}
		d = extra->left - dst->left;
		if (d > 0)
		{
			dst->left += d;
			changed = true;
		}
		d = dst->bottom - extra->bottom;
		if (d > 0)
		{
			dst->bottom -= d;
			changed = true;
		}
		d = extra->top - dst->top;
		if (d > 0)
		{
			dst->top += d;
			changed = true;
		}
	}
	if (dst->left >= dst->right || dst->top >= dst->bottom)
		return false;
	if (changed)
	{
		if (sx == 0.5f && dst->right - dst->left == 1)
			return false;
		if (sy == 0.5f && dst->bottom - dst->top == 1)
			return false;
		if (dst->left != orig.left)
			src->left += (int32_t)((dst->left - orig.left) * sx);
		if (dst->top != orig.top)
			src->top += (int32_t)((dst->top - orig.top) * sy);
		src->right = (int32_t)((dst->right - dst->left) * sx + src->left);
		src->bottom = (int32_t)((dst->bottom - dst->top) * sy + src->top);
		if (src->left == src->right)
		{
			if (src->left != 0)
				src->left--;
			else
				src->right++;
		}
		if (src->top == src->bottom)
		{
			if (src->top != 0)
				src->top--;
			else
				src->bottom++;
		}
	}
	return true;
}
#pragma code_seg()
