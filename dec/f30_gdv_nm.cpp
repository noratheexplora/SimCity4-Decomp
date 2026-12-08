// Vertex format helpers (/O2), second part: pack and gather.
#include <string.h>
typedef unsigned int u32;
typedef int i32;

extern const u32 kElementSize[];     // 0x00ACC0AC
extern const u32 kElementPrefix[];   // 0x00ACC120
u32 GDExpandVertexFormat(i32 format);
u32 GDVertexFormatStride(i32 format);

namespace nSGLDX7
{
#pragma code_seg(".text$008D02C0")
u32 GDMakeVertexFormat(u32 n, i32 types)
{
	const u32* t = (const u32*)types;
	u32 c[10];
	u32 i = 0;
	c[0] = 0; c[1] = 0; c[2] = 0; c[3] = 0; c[4] = 0; c[5] = 0; c[6] = 0; c[7] = 0; c[8] = 0; c[9] = 0;
	for (; i < n; i++)
		c[t[i]]++;
	return (((((((((c[9] << 4 | c[8]) << 4 | c[7]) << 4 | c[6]) << 2 | c[5]) << 1 | c[4]) << 1 | c[3]) << 1 | c[2]) << 3 | c[1]) << 2 | c[0]) | 0x80000000;
}
}

#pragma code_seg(".text$008D0520")
void GDGatherElements(u32 count, const char* src, char* dst, i32 format, i32 unused, u32 type, u32 index)
{
	u32 stride = GDVertexFormatStride(format);
	u32 sz = kElementSize[type];
	u32 off = sz * index;
	if (!(format & 0x80000000))
		format = GDExpandVertexFormat(format);
	if ((i32)type > 0)
		off += GDVertexFormatStride((kElementPrefix[type] | 0x80000000) & format);
	src += off;
	if (sz == 4) {
		for (; count; count--) { *(u32*)dst = *(const u32*)src; src += stride; dst += 4; }
	} else if (sz == 8) {
		for (; count; count--) { ((u32*)dst)[0] = ((const u32*)src)[0]; ((u32*)dst)[1] = ((const u32*)src)[1]; src += stride; dst += 8; }
	} else if (sz == 12) {
		for (; count; count--) { ((u32*)dst)[0] = ((const u32*)src)[0]; ((u32*)dst)[1] = ((const u32*)src)[1]; ((u32*)dst)[2] = ((const u32*)src)[2]; src += stride; dst += 12; }
	} else {
		for (; count; count--) { memcpy(dst, src, sz); src += stride; dst += sz; }
	}
}
#pragma code_seg()
