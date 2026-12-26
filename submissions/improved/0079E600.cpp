#include <algorithm>
typedef unsigned int uint32_t;

struct cRZRect
{
	int left, top, right, bottom;
	void Offset(int x, int y)
	{
		left += x;
		right += x;
		top += y;
		bottom += y;
	}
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
	int ux = 1;
	int uy = 0;
	int vx = 0;
	int vy = 1;
	cRZRect area = src->GetArea();
	rotation &= 3;
	if (rotation & 1)
	{
		int t = ux;
		ux = uy;
		uy = -t;
		t = vx;
		vx = vy;
		vy = -t;
		std::swap(area.right, area.bottom);
	}
	if (rotation & 2)
	{
		ux = -ux;
		uy = -uy;
		vx = -vx;
		vy = -vy;
	}
	const cRZRect &bounds = dst->GetArea();
	int width = area.right - area.left;
	int height = area.bottom - area.top;
	cRZRect placed = area;
	placed.Offset(x - width / 2, y - height / 2);
	area.left = std::max(bounds.left, placed.left);
	area.top = std::max(bounds.top, placed.top);
	area.right = std::min(bounds.right, placed.right);
	area.bottom = std::min(bounds.bottom, placed.bottom);
	if (area.left < area.right && area.top < area.bottom)
	{
		int dx = area.left - placed.left;
		int dy = area.top - placed.top;
		int startX = 0;
		int startY = 0;
		switch (rotation)
		{
		case 1:
			startX = width - 1;
			break;
		case 2:
			startX = width - 1;
			startY = height - 1;
			break;
		case 3:
			startY = height - 1;
			break;
		}
		if (src->Lock(0x8040))
		{
			int srcPitch = src->GetPitch();
			uint32_t *srcRow = (uint32_t *)(src->GetBits() + (vx * dx + vy * dy + startY) * srcPitch) + (ux * dx + uy * dy + startX);
			int columnStep = vx * srcPitch + ux * 4;
			int rowStep = vy * srcPitch + uy * 4;
			if (dst->Lock(0x8040))
			{
				int dstPitch = dst->GetPitch();
				uint32_t *dstRow = (uint32_t *)(dst->GetBits() + dstPitch * area.top) + area.left;
				int columns = area.right - area.left;
				int rows = area.bottom - area.top;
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
						uint32_t inverse = 0x100 - alpha;
						uint32_t dstAlpha = dstPixel >> 24;
						uint32_t green = (dstPixel & 0xff00) * inverse + (srcPixel & 0xff00) * alpha + 0x8000;
						uint32_t redBlue = (dstPixel & 0xff00ff) * inverse + (srcPixel & 0xff00ff) * alpha + 0x800080;
						uint32_t newAlpha = dstAlpha - ((dstAlpha * alpha + 0x80) >> 8) + alpha;
						redBlue &= 0xff00ff00;
						green &= 0xff0000;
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
