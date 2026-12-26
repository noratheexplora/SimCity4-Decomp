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
// 0x007BFFC0 (integrated; this body compiles to the same code). codegen-only: the body is visible because cl then knows that the call neither changes nor
// keeps the row vector: the original takes the address of the last row once, in front of the loop.
#pragma code_seg(".text$007BFFC0")
void ResampleColumns(unsigned long *dest, const std::vector<std::vector<unsigned long> > &rows, int width, unsigned long *weights)
{
	int rowCount = rows.size();
	for (int x = 0; x < width; ++x)
	{
		int alpha = 0, red = 0, green = 0, blue = 0;
		for (int i = 0; i < rowCount; ++i)
		{
			unsigned long pixel = rows[i][x];
			int weight = weights[i];
			alpha += (pixel >> 24) * weight;
			red += ((pixel >> 16) & 0xff) * weight;
			green += ((pixel >> 8) & 0xff) * weight;
			blue += (pixel & 0xff) * weight;
		}
		alpha = (alpha + 0x2000) >> 14;
		red = (red + 0x2000) >> 14;
		green = (green + 0x2000) >> 14;
		blue = (blue + 0x2000) >> 14;
		if ((unsigned int)alpha >= 0x100)
			alpha = (unsigned char)~(alpha >> 31);
		if ((unsigned int)red >= 0x100)
			red = (unsigned char)~(red >> 31);
		if ((unsigned int)green >= 0x100)
			green = (unsigned char)~(green >> 31);
		if ((unsigned int)blue >= 0x100)
			blue = (unsigned char)~(blue >> 31);
		*dest++ = (((alpha << 8) + red << 8) + green << 8) + blue;
	}
}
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
	int startX = (stepX >> 1) - ((tapsX >> 1) << 16) + 0x8000;
	int startY = (stepY >> 1) - ((tapsX >> 1) << 16) + 0x8000;
	int nextRow = -tapsY;
	std::vector<unsigned long> pixels(std::max(sourceWidth, destWidth));
	std::vector<unsigned long> buffer(tapsX);
	std::vector<std::vector<unsigned long> > rows(tapsY);
	std::vector<unsigned long> weightsX(tapsX << 4);
	std::vector<unsigned long> weightsY(tapsY << 4);
	BuildKernel(16, tapsX, filterX, &weightsX[0], FilterKernel);
	BuildKernel(16, tapsY, filterY, &weightsY[0], FilterKernel);
	int positionY = startY;
	for (int y = 0; y < destHeight; ++y)
	{
		int row = positionY >> 16;
		int count = std::max(tapsY, row - nextRow);
		for (int i = 0; i < count; ++i)
		{
			int sourceRow = std::max(0, std::min(sourceHeight - 1, row));
			sourceConverter->Convert(&pixels[0], 0, source + sourceRow * sourcePitch, 0, sourceWidth, 1);
			std::rotate(rows.begin(), rows.begin() + 1, rows.end());
			rows[tapsY - 1].resize(destWidth, 0);
			ResampleRow(&rows[tapsY - 1][0], &pixels[0], destWidth, sourceWidth, &weightsX[0], tapsX, startX, stepX, &buffer[0]);
			++row;
		}
		nextRow = row;
		ResampleColumns(&pixels[0], rows, destWidth, &weightsY[((positionY >> 12) & 15) * tapsY]);
		destConverter->Convert(dest, 0, &pixels[0], 0, destWidth, 1);
		dest += destPitch;
		positionY += stepY;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM903_007BFFC0_M.cpp
// merge-vas: 007C10F0
