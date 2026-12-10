#include <string.h>
#pragma code_seg(".text$0088C830")
void CopyRowsBytes439(unsigned char *dst, const unsigned char *src, int dstStride, int srcStride, int rowBytes, int rows)
{
	if (rows) {
		do {
			memcpy(dst, src, rowBytes);
			src += srcStride;
			dst += dstStride;
		} while (--rows);
	}
}
#pragma code_seg()

