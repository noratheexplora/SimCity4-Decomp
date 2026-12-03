// NEAR MISSES of the pixel helpers of the Direct3D 7 driver (nSGLDX7, names
// inferred), see dec/w13_pixcopy.cpp.
//   CopyRowsBytes 0x0088C830: the original keeps the row count in ebx and reloads
//   the row length from the stack inside the loop; every loop form tried here
//   keeps the row length in ebx and the row count on the stack instead.
//   Convert4444To8888 0x0088D320: all instructions match except which of edx/esi
//   holds the source and destination row pointers (and the order of the two
//   stride loads when the declarations are swapped).
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
extern bool gFirstCopy3;    // 0x00B13406
extern bool gFirst4444To8888;   // 0x00B133F8


// 4 bits per channel -> 8 bits per channel (each nibble n becomes n * 17)

// CopyRows3 0x0088C8C0 (and its caller CopyPixels3First 0x0088DE80): the original has the
// width in eax and the row count in ecx (stack: src, dstStride, srcStride); here the
// width lands in ecx and the row count on the stack.
#pragma code_seg(".text$0088C8C0")
static void CopyRows3(uint8_t *dst, int width, int rows, const uint8_t *src, int dstStride, int srcStride)
{
	int n = rows;
	int rowBytes = width * 3;
	const uint8_t *s = src;
	while (n--)
	{
		memcpy(dst, s, rowBytes);
		s += srcStride;
		dst += dstStride;
	}
}

#pragma code_seg(".text$0088DE80")
void CopyPixels3First(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int rows)
{
	if (gFirstCopy3)
		gFirstCopy3 = false;
	CopyRows3(dst, width, rows, src, dstStride, srcStride);
}
}  // namespace nSGLDX7
#pragma code_seg()

