// flags: o2
#define SLOT4(n) virtual void vfn_##n##_0(); virtual void vfn_##n##_1(); virtual void vfn_##n##_2(); virtual void vfn_##n##_3();
// the network terrain interface, with the slot this function calls
class cISC4NetworkTerrain
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8)
	SLOT4(9) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT4(16)
	virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual unsigned char GetFirstCorner(int x, int z); // +0x118: which corner the two triangles of the cell start at
};
extern cISC4NetworkTerrain *DAT_00b43cf4;
extern int DAT_00aa82ac[];    // x offset of each cell corner (0 0 1 1)
extern int DAT_00aa82bc[];    // z offset of each cell corner (0 1 1 0)
extern int DAT_00aa82d0[][4]; // the four corners, starting at corner 0 or 1

struct sCell { int x, z; };
struct sTileVertex { float x, y, z; unsigned int color; float u, v; };
struct sTileQuad
{
	sTileVertex vertices[4];
	unsigned char corners[4]; // +0x60
	float heightOffset;       // +0x64
};

enum { kRotateTexture = 1, kFlipTexture = 2 };

class cSC4NetworkPreview
{
public:
	void SetVertexHeights(sTileQuad *quad, const sCell &cell, float *minHeights, bool ignoreTerrain); // 0x61FBF0
	void SetVertexPositions(sTileQuad *quad, const sCell &cell, unsigned int color, float *minHeights,
		unsigned int flags, bool mirror, float heightOffset, bool ignoreTerrain);
};

#pragma code_seg(".text$0061FE60")
void cSC4NetworkPreview::SetVertexPositions(sTileQuad *quad, const sCell &cell, unsigned int color, float *minHeights,
	unsigned int flags, bool mirror, float heightOffset, bool ignoreTerrain)
{
	const int *corners = DAT_00aa82d0[DAT_00b43cf4->GetFirstCorner(cell.x, cell.z)];
	for (int i = 0; i < 4; i++)
	{
		int corner = corners[i];
		sTileVertex &vertex = quad->vertices[i];
		int x = DAT_00aa82ac[corner] + cell.x;
		int z = DAT_00aa82bc[corner] + cell.z;
		quad->corners[i] = corner;
		vertex.x = (float)(x * 16);
		vertex.z = (float)(z * 16);
		vertex.color = color;
		int u = DAT_00aa82ac[corner];
		int v = DAT_00aa82bc[corner];
		if (mirror)
			u ^= 1;
		if (flags & kRotateTexture)
		{
			int oldU = u;
			u = v;
			v = oldU ^ 1;
		}
		if (flags & kFlipTexture)
		{
			u ^= 1;
			v ^= 1;
		}
		vertex.u = (float)u;
		vertex.v = (float)v;
	}
	quad->heightOffset = heightOffset;
	SetVertexHeights(quad, cell, minHeights, ignoreTerrain);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
