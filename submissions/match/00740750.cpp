struct cTerrainVertex { float mAltitude; unsigned char pad_0x04[0x20]; };
struct SC4RectInt { int left, top, right, bottom; };

class cSTETerrain
{
public:
	bool AreSeaVertices(const SC4RectInt &area);

private:
	unsigned char pad_0x00[0x38];
	unsigned int mVertexPitch;   // +0x38
	unsigned int mVertexCountZ;  // +0x3C
	unsigned char pad_0x40[0x2C];
	cTerrainVertex *mVertices;   // +0x6C
	unsigned char pad_0x70[0x0C];
	float mSeaLevel;             // +0x7C
};

// true when every vertex of the area (inclusive bounds) lies below sea level
#pragma code_seg(".text$00740750")
bool cSTETerrain::AreSeaVertices(const SC4RectInt &area)
{
	if ((unsigned int)area.left < mVertexPitch && (unsigned int)area.top < mVertexCountZ
		&& (unsigned int)area.right < mVertexPitch && (unsigned int)area.bottom < mVertexCountZ)
	{
		for (int z = area.top; z <= area.bottom; ++z)
		{
			// running index as in the integrated sibling 0x00740690
			int index = mVertexPitch * z + area.left;
			for (int x = area.left; x <= area.right; ++x, ++index)
			{
				if (!(mVertices[index].mAltitude < mSeaLevel))
					return false;
			}
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
