#include <string.h>
typedef unsigned char uint8_t;
__forceinline void CopyRows1(uint8_t *dst, const uint8_t *src, int rows, int dstStride, int srcStride, int width)
{
	int rowBytes = width;
	while (rows--) { memcpy(dst, src, rowBytes); src += srcStride; dst += dstStride; }
}
#pragma code_seg(".text$0088C830")
void CopyRowsBytes439(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int rows)
{
	CopyRows1(dst, src, rows, dstStride, srcStride, width);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
