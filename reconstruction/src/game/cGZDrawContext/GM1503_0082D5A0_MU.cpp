//@@block 0082D5A0
#include <math.h>
#include <stdlib.h>
#include <vector>
#include <algorithm>

struct cISpanSink_0082D5A0
{
	virtual void s00_0082D5A0(); virtual void s01_0082D5A0(); virtual void s02_0082D5A0(); virtual void s03_0082D5A0();
	virtual void s04_0082D5A0(); virtual void s05_0082D5A0(); virtual void s06_0082D5A0(); virtual void s07_0082D5A0();
	virtual void s08_0082D5A0(); virtual void s09_0082D5A0(); virtual void s10_0082D5A0(); virtual void s11_0082D5A0();
	virtual void s12_0082D5A0(); virtual void s13_0082D5A0(); virtual void s14_0082D5A0(); virtual void s15_0082D5A0();
	virtual void s16_0082D5A0(); virtual void s17_0082D5A0(); virtual void s18_0082D5A0(); virtual void s19_0082D5A0();
	virtual void s20_0082D5A0(); virtual void s21_0082D5A0();
	virtual void DrawSpans(const unsigned int *spans, unsigned int count);
};

class cGZDrawContext_0082D5A0
{
public:
	void RasterizeCubicBezier(const float *points, int count);
	void RasterizeLineFixedPt_0082D5A0(int x0, int y0, int x1, int y1);
	char pad0[0x28];
	cISpanSink_0082D5A0 *sink;
	char pad2c[0xb8 - 0x2c];
	std::vector<unsigned int> spanBuffer;
};

#pragma code_seg(".text$0082D5A0")
void cGZDrawContext_0082D5A0::RasterizeCubicBezier(const float *points, int count)
{
	int curves = count >> 2;
	spanBuffer.clear();
	for (; curves > 0; curves--)
	{
		int x0 = (int)floor(points[0] * 256.0 + 0.5);
		int x1 = (int)floor(points[2] * 256.0 + 0.5);
		int x2 = (int)floor(points[4] * 256.0 + 0.5);
		int x3 = (int)floor(points[6] * 256.0 + 0.5);
		int y0 = (int)floor(points[1] * 256.0 + 0.5);
		int y1 = (int)floor(points[3] * 256.0 + 0.5);
		int y2 = (int)floor(points[5] * 256.0 + 0.5);
		float lastY = points[7];
		points += 8;
		int ax = 3 * (x1 - x2) - x0 + x3;
		int bx = 3 * (x2 - 2 * x1 + x0);
		int cx = 3 * (x1 - x0);
		int y3 = (int)floor(lastY * 256.0 + 0.5);

		int ay = 3 * (y1 - y2) - y0 + y3;
		int by = 3 * (y2 - 2 * y1 + y0);
		int cy = 3 * (y1 - y0);

		int maxX = std::max(abs(2 * bx), abs(2 * (3 * ax + bx)));
		int maxY = std::max(abs(2 * by), abs(2 * (3 * ay + by)));
		int maxD = std::max(maxX, maxY);

		int steps = 1;
		int limit = 4;
		int h = 0x400;
		while (limit < maxD && h > 1)
		{
			limit <<= 2;
			steps += steps;
			h >>= 1;
		}

		__int64 h1 = (__int64)(h << 20);
		__int64 h2 = (h1 >> 10) * h;
		__int64 h3 = (h2 >> 10) * h;

		__int64 dx1 = ax * h3 + bx * h2 + cx * h1;
		__int64 dx2 = (ax * 6) * h3 + (2 * bx) * h2;
		__int64 dx3 = (ax * 6) * h3;
		__int64 dy1 = ay * h3 + by * h2 + cy * h1;
		__int64 dy2 = (ay * 6) * h3 + (2 * by) * h2;
		__int64 dy3 = (ay * 6) * h3;

		__int64 x = (__int64)x0 * 0x40000000 + 0x20000000;
		__int64 y = (__int64)y0 * 0x40000000 + 0x20000000;

		for (int i = 0; i <= steps; i++)
		{
			x += dx1;
			dx1 += dx2;
			dx2 += dx3;
			y += dy1;
			dy1 += dy2;
			dy2 += dy3;
			int nx = (int)(x >> 30);
			int ny = (int)(y >> 30);
			RasterizeLineFixedPt_0082D5A0(x0, y0, nx, ny);
			x0 = nx;
			y0 = ny;
		}
	}
	if (!spanBuffer.empty())
		sink->DrawSpans(&spanBuffer[0], spanBuffer.size() / 2);
}
#pragma code_seg()


