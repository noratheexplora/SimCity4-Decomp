// Vertex format helpers shared by the DirectX 7 and OpenGL drivers (/O2).
// A vertex format is either one of the 38 legacy enums (1..38, as for
// glInterleavedArrays) or a packed word with the top bit set whose bit fields
// hold the number of elements of each element type (sizes in the tables).
#include <string.h>
typedef unsigned int u32;
typedef int i32;

extern const u32 kElementSize[];     // 0x00ACC0AC  bytes per element of each type
extern const u32 kElementShift[];    // 0x00ACC0D4  bit position of each type's count
extern const u32 kElementMask[];     // 0x00ACC0FC  width mask of each type's count
extern const u32 kElementPrefix[];   // 0x00ACC120  mask of the fields below each type

// legacy format enum -> packed format (name inferred)
#pragma code_seg(".text$008D01F0")
u32 GDExpandVertexFormat(i32 format)
{
	if (format & 0x80000000)
		return format;
	switch (format)
	{
	case 32: return 0x80000001;
	case 2: return 0x80004001;
	case 3: return 0x80008001;
	case 1: return 0x80000101;
	case 10: return 0x80004101;
	case 11: return 0x80008101;
	case 33: return 0x80000041;
	case 35: return 0x80004041;
	case 36: return 0x80008041;
	case 34: return 0x80000141;
	case 37: return 0x80004141;
	case 38: return 0x80008141;
	}
	return 0;
}

// vertex format -> bytes per vertex (name inferred)
#pragma code_seg(".text$008D0370")
u32 GDVertexFormatStride(i32 format)
{
	switch (format)
	{
	case 32: return 0xc;
	case 1: return 0x10;
	case 2: return 0x14;
	case 10: case 33: return 0x18;
	case 3: case 34: return 0x1c;
	case 11: case 35: return 0x20;
	case 36: return 0x28;
	case 37: return 0x24;
	case 38: return 0x2c;
	}
	if (!(format & 0x80000000))
		format = GDExpandVertexFormat(format);
	u32 f = format & 0x7fffffff;
	u32 size = ((f >> 10 & 0xf) + (f >> 14 & 0xf) * 2 + (f >> 8 & 3) + (f & 3) * 3) * 4;
	if (f & 0xf)
		size += (((f >> 18 & 0xf) + (f >> 6 & 1)) * 3 + (f >> 22 & 0xf) * 4 + (f >> 2 & 7) + (f >> 7 & 1) + (f >> 5 & 1)) * 4;
	return size;
}

namespace nSGLGL
{
#pragma code_seg(".text$008D04A0")
u32 GDVertexFormatElementOffset(u32 format, u32 elementType, u32 index)
{
	u32 offset = kElementSize[elementType] * index;
	if (!(format & 0x80000000))
		format = GDExpandVertexFormat(format);
	if ((i32)elementType > 0)
		offset += GDVertexFormatStride((kElementPrefix[elementType] | 0x80000000) & format);
	return offset;
}
}

namespace nSGLDX7
{
#pragma code_seg(".text$008D04F0")
u32 GDVertexFormatNumElements(u32 format, u32 elementType)
{
	if (!(format & 0x80000000))
		format = GDExpandVertexFormat(format);
	return (i32)format >> kElementShift[elementType] & kElementMask[elementType];
}
}

struct GDElem8 { u32 v[2]; };

// copies one 8-byte element per vertex
__forceinline void GDGather8(char *dst, const char *src, u32 count, u32 stride)
{
	for (u32 i = 0; i < count; i++)
	{
		*(GDElem8 *)dst = *(const GDElem8 *)src;
		src += stride;
		dst += 8;
	}
}

// copies `size` bytes per vertex
__forceinline void GDGather(char *dst, const char *src, u32 count, u32 size, u32 stride)
{
	for (u32 i = 0; i < count; i++)
	{
		memcpy(dst, src, size);
		src += stride;
		dst += size;
	}
}

// copies one element (type, index) of each of `count` vertices out of an
// interleaved vertex array into a packed array (Mac name nRZSimGL::ExtractElements)
#pragma code_seg(".text$008D0520")
void GDGatherElements(u32 count, const char *src, char *dst, i32 format, u32 type, u32 index)
{
	u32 stride = GDVertexFormatStride(format);
	u32 size = kElementSize[type];
	u32 offset = nSGLGL::GDVertexFormatElementOffset(format, type, index);
	if (size == 4)
		GDGather(dst, src + offset, count, 4, stride);
	else if (size == 8)
		GDGather8(dst, src + offset, count, stride);
	else if (size == 12)
		GDGather(dst, src + offset, count, 12, stride);
	else
		GDGather(dst, src + offset, count, size, stride);
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// merge-into: src/game/nRZSimGL/GDVertexFormat.cpp
// merge-vas: 008D0520
