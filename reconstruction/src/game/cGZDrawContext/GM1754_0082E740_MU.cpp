//@@block 0082E740
#include <vector>

struct cSpan_0082E740
{
	int y;
	short left;
	short right;
};

class cSpanList_0082E740
{
public:
	cSpanList_0082E740();
	~cSpanList_0082E740();
	void FillPolygon(const float *points, int count);
	std::vector<cSpan_0082E740> spans;
};

struct cISpanSink_0082E740
{
	virtual void s00_0082E740(); virtual void s01_0082E740(); virtual void s02_0082E740(); virtual void s03_0082E740();
	virtual void s04_0082E740(); virtual void s05_0082E740(); virtual void s06_0082E740(); virtual void s07_0082E740();
	virtual void s08_0082E740(); virtual void s09_0082E740(); virtual void s10_0082E740(); virtual void s11_0082E740();
	virtual void s12_0082E740(); virtual void s13_0082E740(); virtual void s14_0082E740(); virtual void s15_0082E740();
	virtual void s16_0082E740(); virtual void s17_0082E740(); virtual void s18_0082E740(); virtual void s19_0082E740();
	virtual void s20_0082E740(); virtual void s21_0082E740();
	virtual void DrawSpans(const unsigned int *spans, unsigned int count);
};

class T_0082FB90_0082E740
{
public:
	void A_0082E740(const float *points, int count);
	char pad0[0x28];
	cISpanSink_0082E740 *sink;
	char pad2c[0x34 - 0x2c];
	int clipLeft;
	int clipTop;
	int clipRight;
	int clipBottom;
	char pad44[0xb8 - 0x44];
	std::vector<unsigned int> spanBuffer;
};

#pragma code_seg(".text$0082E740")
void T_0082FB90_0082E740::A_0082E740(const float *points, int count)
{
	spanBuffer.clear();
	cSpanList_0082E740 list;
	list.FillPolygon(points, count);
	for (std::vector<cSpan_0082E740>::iterator it = list.spans.begin(), end = list.spans.end(); it != end; ++it)
	{
		int y = it->y;
		int left = it->left;
		int right = it->right;
		if (y < clipTop)
			continue;
		if (y >= clipBottom)
			break;
		if (left < clipLeft)
			left = clipLeft;
		if (right > clipRight)
			right = clipRight;
		if (right > left)
		{
			int row = y << 16;
			spanBuffer.push_back(row + left);
			spanBuffer.push_back(row + right);
		}
	}
	if (!spanBuffer.empty())
		sink->DrawSpans(&spanBuffer[0], spanBuffer.size() / 2);
}
#pragma code_seg()


