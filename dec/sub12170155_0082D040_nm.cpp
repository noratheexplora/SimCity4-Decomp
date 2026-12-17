#include <stdlib.h>
#include <vector>

struct cISpanSink_0082D040
{
	virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
	virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
	virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21();
	virtual void DrawSpans(const unsigned int *spans, unsigned int count);
};

class cGZDrawContext_0082D040
{
public:
	void RasterizeLineFixedPt(int x0, int y0, int x1, int y1);
	char pad_0x00[0x28];
	cISpanSink_0082D040 *sink;
	char pad_0x2c[0x34 - 0x2c];
	int clipLeft;
	int clipTop;
	int clipRight;
	int clipBottom;
	char pad_0x44[0xb8 - 0x44];
	std::vector<unsigned int> spanBuffer;
};

#define SWAP_0082D040(a, b) { int t_ = a; a = b; b = t_; }
#define OUTSIDE_0082D040(x, y) (abs(((x) & 0xff) - 0x80) + abs(((y) & 0xff) - 0x80) > 0x80)

#pragma code_seg(".text$0082D040")
void cGZDrawContext_0082D040::RasterizeLineFixedPt(int x0, int y0, int x1, int y1)
{
	x1 |= 1;
	x0 |= 1;
	y1 |= 1;
	y0 |= 1;
	int major = abs(x1 - x0);
	int minor = abs(y1 - y0);
	bool steep = false;
	if (minor > major)
	{
		steep = true;
		SWAP_0082D040(major, minor);
	}

	int loA = clipLeft;
	int hiA = clipRight - 1;
	int loB = clipTop;
	int hiB = clipBottom - 1;
	bool reversed = false;
	if (x0 > x1)
		SWAP_0082D040(loA, hiA);
	if (y0 > y1)
		SWAP_0082D040(loB, hiB);
	if (steep)
	{
		SWAP_0082D040(loA, loB);
		SWAP_0082D040(hiA, hiB);
		SWAP_0082D040(x0, y0);
		SWAP_0082D040(x1, y1);
	}
	if (loA > hiA)
	{
		SWAP_0082D040(loA, hiA);
		SWAP_0082D040(loB, hiB);
		SWAP_0082D040(x0, x1);
		SWAP_0082D040(y0, y1);
		reversed = true;
	}

	int step = (loB < hiB) ? 1 : -1;
	int yi = y0 >> 8;
	int xi = x0 >> 8;
	int xEnd = x1 >> 8;
	int yEnd = y1 >> 8;

	bool drawFirst;
	bool drawLast;
	if (reversed)
	{
		drawFirst = !((x0 & 0x80)) && OUTSIDE_0082D040(x0, y0);
		drawLast = !(!((x1 & 0x80)) && OUTSIDE_0082D040(x1, y1));
	}
	else
	{
		drawFirst = !((x0 & 0x80) && OUTSIDE_0082D040(x0, y0));
		drawLast = (x1 & 0x80) && OUTSIDE_0082D040(x1, y1);
	}

	int dMajor = major + major;
	int dMinor = -minor * 2;
	int err = (((yi << 8) - y0 + 0x80) * dMajor * step + ((xi << 8) - x0 + 0x80) * dMinor >> 8) + (dMajor >> 1);
	if (!drawFirst)
	{
		xi++;
		err += dMinor;
		if (err < 0)
		{
			err += dMajor;
			yi += step;
		}
	}
	if (!drawLast)
		xEnd--;
	if (err < 0)
	{
		yi += step;
		err += dMajor;
	}
	if (err >= dMajor)
	{
		yi -= step;
		err -= dMajor;
	}
	if (xi < loA)
	{
		err += (loA - xi) * dMinor;
		while (err < 0)
		{
			err += dMajor;
			yi += step;
		}
		xi = loA;
	}
	if (xEnd > hiA)
		xEnd = hiA;
	if (xi > xEnd)
		return;

	if (loB < hiB)
	{
		if (yi < loB)
		{
			if (yEnd < loB)
				return;
			err += (loB - yi) * dMajor;
			yi = loB;
			if (err >= dMajor)
			{
				int k = 1 - (err - dMajor) / dMinor;
				xi += k;
				err += k * dMinor;
			}
		}
		if (yEnd > hiB)
		{
			if (yi > hiB)
				return;
			int lim = xi - ((hiB - yi) * dMajor + err) / dMinor;
			if (xEnd > lim)
				xEnd = lim;
		}
	}
	else
	{
		if (yi > loB)
		{
			if (yEnd > loB)
				return;
			err += (yi - loB) * dMajor;
			yi = loB;
			if (err >= dMajor)
			{
				int k = 1 - (err - dMajor) / dMinor;
				xi += k;
				err += k * dMinor;
			}
		}
		if (yEnd < hiB)
		{
			if (yi < hiB)
				return;
			int lim = xi - ((yi - hiB) * dMajor + err) / dMinor;
			if (xEnd > lim)
				xEnd = lim;
		}
	}
	if (xi > xEnd)
		return;

	spanBuffer.reserve(spanBuffer.size() + (xEnd - xi) * 2 + 2);
	int yFix = yi << 16;
	int xFix = xi << 16;
	int stepFix = step << 16;
	do
	{
		if (steep)
		{
			spanBuffer.push_back(xFix + yi);
			spanBuffer.push_back(xFix + yi + 1);
		}
		else
		{
			unsigned int v = yFix + xi;
			spanBuffer.push_back(v);
			spanBuffer.push_back(v + 1);
		}
		xi++;
		xFix += 0x10000;
		err += dMinor;
		if (err < 0)
		{
			yi += step;
			err += dMajor;
			yFix += stepFix;
		}
	} while (xi <= xEnd);

	if (!spanBuffer.empty())
		sink->DrawSpans(&spanBuffer[0], spanBuffer.size() / 2);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0082D040
