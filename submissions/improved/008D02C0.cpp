// Vertex format helpers (/O2): build a packed vertex format from a list of element types.
typedef unsigned int u32;

namespace nSGLDX7
{
// count the elements of each type and pack the counts into a format word (top bit = packed)
#pragma code_seg(".text$008D02C0")
u32 GDMakeVertexFormat(u32 count, const u32 *types)
{
	u32 c[10] = { 0 };
	for (u32 i = 0; i < count; i++)
		c[types[i]]++;
	return (((((((((c[9] << 4 | c[8]) << 4 | c[7]) << 4 | c[6]) << 2 | c[5]) << 1 | c[4]) << 1 | c[3]) << 1 | c[2]) << 3 | c[1]) << 2 | c[0]) | 0x80000000;
}
#pragma code_seg()
}
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008D02C0
