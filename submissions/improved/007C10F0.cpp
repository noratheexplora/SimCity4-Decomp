//@@block 007C10F0
// Resizes an image row by row: each source row goes through the converter into 32-bit pixels, is resampled horizontally
// into a ring of rows, and every target row is the vertical filter over that ring (names inferred).
#include <vector>
#include <algorithm>
extern "C" double ceil(double);
class PixelConverter
{
public:
	void Convert(void *dest, int destFormat, const void *source, int sourceFormat, int width, int height);   // 0x009317F0
};
double FilterKernel(double x);                                                                                // 0x007BF7B0
void BuildKernel(int phases, int taps, float scale, unsigned long *weights, double (*kernel)(double));       // 0x007C0B80
void ResampleRow(unsigned long *dest, unsigned long *source, int destWidth, int sourceWidth, unsigned long *weights, int taps,
	int start, int step, unsigned long *buffer);                                                             // 0x007BF820
void ResampleColumns(unsigned long *dest, std::vector<std::vector<unsigned long> > *rows, int width, unsigned long *weights);   // 0x007BFFC0
#pragma code_seg(".text$007C10F0")
void Resample(char *dest, int destPitch, char *source, int sourcePitch, int destWidth, int destHeight, int sourceWidth,
	int sourceHeight, PixelConverter *destConverter, PixelConverter *sourceConverter)
{
	float scaleX = (float)destWidth / sourceWidth;
	float scaleY = (float)destHeight / sourceHeight;
	float filterX = std::min(scaleX, 1.0f);
	float filterY = std::min(scaleY, 1.0f);
	int tapsX = ((int)ceil(4.0f / filterX) + 1) & ~1;
	int tapsY = ((int)ceil(4.0f / filterY) + 1) & ~1;
	int stepX = (int)(65536.0f / scaleX);
	int stepY = (int)(65536.0f / scaleY);
	std::vector<unsigned long> pixels(std::max(sourceWidth, destWidth));
	int positionY = (stepY >> 1) - ((tapsX >> 1) << 16) + 0x8000;
	int nextRow = -tapsY;
	int startX = (stepX >> 1) - ((tapsX >> 1) << 16) + 0x8000;
	std::vector<unsigned long> buffer(tapsX);
	std::vector<std::vector<unsigned long> > rows(tapsY);
	std::vector<unsigned long> weightsX(tapsX << 4);
	std::vector<unsigned long> weightsY(tapsY << 4);
	BuildKernel(16, tapsX, filterX, &weightsX[0], FilterKernel);
	BuildKernel(16, tapsY, filterY, &weightsY[0], FilterKernel);
	for (int y = 0; y < destHeight; ++y)
	{
		int row = positionY >> 16;
		int count = std::max(tapsY, row - nextRow);
		for (int i = 0; i < count; ++i)
		{
			int sourceRow = std::max(0, std::min(sourceHeight - 1, row));
			sourceConverter->Convert(&pixels[0], 0, source + sourceRow * sourcePitch, 0, sourceWidth, 1);
			std::rotate(rows.begin(), rows.begin() + 1, rows.end());
			std::vector<unsigned long> &last = rows[tapsY - 1];
			last.resize(destWidth, 0);
			ResampleRow(&last[0], &pixels[0], destWidth, sourceWidth, &weightsX[0], tapsX, startX, stepX, &buffer[0]);
			++row;
		}
		nextRow = row;
		ResampleColumns(&pixels[0], &rows, destWidth, &weightsY[((positionY >> 12) & 15) * tapsY]);
		destConverter->Convert(dest, 0, &pixels[0], 0, destWidth, 1);
		positionY += stepY;
		dest += destPitch;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007C10F0
