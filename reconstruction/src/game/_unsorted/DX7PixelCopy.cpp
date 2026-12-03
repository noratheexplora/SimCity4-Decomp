// Pixel-row copy helpers of the Direct3D 7 driver (nSGLDX7, names inferred): copy
// rows of 1-4 byte pixels between two images with their own strides. The static
// workers use the compiler's register convention (destination, source, row count
// in registers).
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
extern bool gFirstCopy2A;   // 0x00B13401
extern bool gFirstCopy4;    // 0x00B13407
extern bool gFirstCopy2B;   // 0x00B1341E

#pragma code_seg(".text$0088C870")
static void CopyRows2(uint8_t *dst, const uint8_t *src, int rows, int dstStride, int srcStride, int width)
{
	int rowBytes = width * 2;
	while (rows--)
	{
		memcpy(dst, src, rowBytes);
		src += srcStride;
		dst += dstStride;
	}
}

#pragma code_seg(".text$0088C910")
static void CopyRows4(uint8_t *dst, const uint8_t *src, int rows, int dstStride, int srcStride, int width)
{
	int rowBytes = width * 4;
	while (rows--)
	{
		memcpy(dst, src, rowBytes);
		src += srcStride;
		dst += dstStride;
	}
}

#pragma code_seg(".text$0088C960")
void CopyPixels2(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int rows)
{
	CopyRows2(dst, src, rows, dstStride, srcStride, width);
}

#pragma code_seg(".text$0088C990")
void CopyPixels4(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int rows)
{
	CopyRows4(dst, src, rows, dstStride, srcStride, width);
}

// the same copies, clearing a "first call" flag on the way
#pragma code_seg(".text$0088DAA0")
void CopyPixels2First(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int rows)
{
	if (gFirstCopy2A)
		gFirstCopy2A = false;
	CopyRows2(dst, src, rows, dstStride, srcStride, width);
}

#pragma code_seg(".text$0088DEC0")
void CopyPixels4First(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int rows)
{
	if (gFirstCopy4)
		gFirstCopy4 = false;
	CopyRows4(dst, src, rows, dstStride, srcStride, width);
}

#pragma code_seg(".text$0088F210")
void CopyPixels2FirstB(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int rows)
{
	if (gFirstCopy2B)
		gFirstCopy2B = false;
	CopyRows2(dst, src, rows, dstStride, srcStride, width);
}

}  // namespace nSGLDX7
#pragma code_seg()
