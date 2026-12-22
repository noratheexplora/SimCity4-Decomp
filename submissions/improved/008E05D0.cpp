// Software rasterizer: triangle queue (names inferred).
#include <stddef.h>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct cRasterVertex
{
	uint32_t f[6];
};

struct cQueuedTriangle
{
	cRasterVertex vertices[3];   // +0x00
	uint32_t material;           // +0x48
	uint8_t stateChanged;        // +0x4C
	uint8_t b4D;                 // +0x4D
	uint8_t b4E;                 // +0x4E
	uint8_t flags;               // +0x4F
	uint32_t v50, v54;           // +0x50
};

extern uint32_t gRasterStateChanged;   // 0x00B5CA9C


class cTriQueue
{
public:
	void Flush();   // 0x008E0100
	void AddTriangle(const cRasterVertex *a, const cRasterVertex *b, const cRasterVertex *c);   // 0x008E05D0

	uint8_t pad_0x00[0x14];
	cQueuedTriangle *triangles;     // +0x14
	uint32_t pad_0x18[2];
	uint32_t count;                 // +0x20
	uint32_t pad_0x24;
	uint32_t head;                  // +0x28
	uint8_t pad_0x2C[0xA0 - 0x2C];
	uint32_t vA0, vA4;              // +0xA0
	uint8_t pad_0xA8[0x1C8 - 0xA8];
	uint8_t b1C8;                   // +0x1C8
	uint8_t pad_0x1C9[0x1D2 - 0x1C9];
	uint8_t b1D2;                   // +0x1D2
	uint8_t pad_0x1D3[0x240 - 0x1D3];
	uint32_t material;              // +0x240
	uint8_t pad_0x244[0x25C - 0x244];
	uint8_t triangleFlags;          // +0x25C
};

#pragma code_seg(".text$008E05D0")
void cTriQueue::AddTriangle(const cRasterVertex *a, const cRasterVertex *b, const cRasterVertex *c)
{
	if (count >= 0x400)
		Flush();
	cQueuedTriangle *slot = &triangles[head & 0x3FF];
	++head;
	slot->vertices[0] = *a;
	slot->vertices[1] = *b;
	slot->vertices[2] = *c;
	slot->stateChanged = (uint8_t)gRasterStateChanged;
	slot->b4D = b1C8;
	uint8_t flags = triangleFlags;
	gRasterStateChanged = 0;
	slot->material = (flags & 1) ? material : 0xFFFFFFFF;
	slot->b4E = b1D2;
	slot->flags = flags;
	slot->v50 = vA0;
	slot->v54 = vA4;
	++count;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008E05D0
