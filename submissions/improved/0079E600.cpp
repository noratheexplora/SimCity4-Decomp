#include <algorithm>
typedef unsigned int uint32_t;

struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	void Offset(int x, int y)
	{
		left += x;
		right += x;
		top += y;
		bottom += y;
	}
};

struct cRZPoint
{
	int x, y;
	cRZPoint(int x_, int y_) : x(x_), y(y_) {}
	cRZPoint &operator=(const cRZPoint &other) { x = other.x; y = other.y; return *this; }
	void Negate() { x = -x; y = -y; }
};

class cIGZBuffer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);             // +0x18
	virtual void Unlock(uint32_t flags);           // +0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual const cRZRect &GetArea();              // +0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual char *GetBits();                       // +0x88
	virtual int GetPitch();                        // +0x8c
};

#pragma code_seg(".text$0079E600")
void DrawRotatedBuffer(cIGZBuffer *dst, cIGZBuffer *src, int x, int y, uint32_t rotation)
{
	cRZPoint columnAxis(1, 0);                      // source step (column, row) for one target column
	cRZPoint rowAxis(0, 1);                         // the same for one target row
	cRZRect area = src->GetArea();
	rotation &= 3;
	if (rotation & 1)
	{
		std::swap(columnAxis, rowAxis);
		rowAxis.Negate();
		std::swap(area.right, area.bottom);
	}
	if (rotation & 2)
	{
		columnAxis.Negate();
		rowAxis.Negate();
	}
	const cRZRect &bounds = dst->GetArea();
	cRZRect placed = area;
	placed.Offset(x - area.Width() / 2, y - area.Height() / 2);
	cRZRect clip;
	clip.left = std::max(bounds.left, placed.left);
	clip.top = std::max(bounds.top, placed.top);
	clip.right = std::min(bounds.right, placed.right);
	clip.bottom = std::min(bounds.bottom, placed.bottom);
	if (clip.left < clip.right && clip.top < clip.bottom)
	{
		int dx = clip.left - placed.left;
		int dy = clip.top - placed.top;
		int startX = 0;
		int startY = 0;
		switch (rotation)
		{
		case 1:
			startX = area.Width() - 1;
			break;
		case 2:
			startX = area.Width() - 1;
			startY = area.Height() - 1;
			break;
		case 3:
			startY = area.Height() - 1;
			break;
		}
		if (src->Lock(0x8040))
		{
			int srcPitch = src->GetPitch();
			uint32_t *srcRow = (uint32_t *)(src->GetBits() + (columnAxis.y * dx + rowAxis.y * dy + startY) * srcPitch) + (columnAxis.x * dx + rowAxis.x * dy + startX);
			int rowStep = rowAxis.y * srcPitch + rowAxis.x * 4;
			int columnStep = columnAxis.y * srcPitch + columnAxis.x * 4;
			if (dst->Lock(0x8040))
			{
				int dstPitch = dst->GetPitch();
				uint32_t *dstRow = (uint32_t *)(dst->GetBits() + dstPitch * clip.top) + clip.left;
				int columns = clip.right - clip.left;
				int rows = clip.bottom - clip.top;
				do
				{
					uint32_t *s = srcRow;
					uint32_t *d = dstRow;
					int count = columns;
					do
					{
						uint32_t srcPixel = *s;
						uint32_t dstPixel = *d;
						uint32_t alpha = srcPixel >> 24;
						uint32_t dstAlpha = dstPixel >> 24;
						uint32_t inverse = 0x100 - alpha;
						uint32_t redBlue = (dstPixel & 0xff00ff) * inverse + (srcPixel & 0xff00ff) * alpha + 0x800080;
						uint32_t green = (dstPixel & 0xff00) * inverse + (srcPixel & 0xff00) * alpha + 0x8000;
						redBlue &= 0xff00ff00;
						green &= 0xff0000;
						uint32_t newAlpha = dstAlpha - ((dstAlpha * alpha + 0x80) >> 8) + alpha;
						if (newAlpha > 0xff)
							newAlpha = 0xff;
						*d = ((green + redBlue) >> 8) + (newAlpha << 24);
						++d;
						s = (uint32_t *)((char *)s + columnStep);
					}
					while (--count);
					srcRow = (uint32_t *)((char *)srcRow + rowStep);
					dstRow = (uint32_t *)((char *)dstRow + dstPitch);
				}
				while (--rows);
				dst->Unlock(0x8040);
			}
			src->Unlock(0x8040);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0079E600
