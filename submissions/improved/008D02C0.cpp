// flags: o2
// Vertex format helpers (/O2): build a packed vertex format from a list of element types.
#include <string.h>
typedef unsigned int uint32_t;

namespace nSGLDX7
{
// counts the elements of each type and packs the counts into a format word (top bit = packed)
#pragma code_seg(".text$008D02C0")
uint32_t GDMakeVertexFormat(uint32_t count, const uint32_t *types)
{
	uint32_t counts[10];
	memset(counts, 0, sizeof(counts));
	for (uint32_t i = 0; i < count; i++)
		counts[types[i]]++;
	return (((((((((counts[9] * 16 | counts[8]) * 16 | counts[7]) * 16 | counts[6]) * 4 | counts[5]) * 2 | counts[4]) * 2 | counts[3]) * 2 | counts[2]) * 8 | counts[1]) * 4 | counts[0]) | 0x80000000;
}
#pragma code_seg()
}
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008D02C0
