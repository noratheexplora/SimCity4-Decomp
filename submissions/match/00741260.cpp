// rounds down through the mantissa of a float
inline int FloorToInt(float value)
{
	float biased = (value - 0.5f) + 12582912.0f;
	return *(int *)&biased - 0x4B400000;
}

struct cTerrainVertex
{
	float mAltitude;
	unsigned char pad_0x04[0x20];
};

class cSTETerrain
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual bool LocationIsInBounds(float x, float z);
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);

private:
	unsigned char pad_0x04[0x2C];
	unsigned int mMaxCellX;      // +0x30
	unsigned int mMaxCellZ;      // +0x34
	unsigned int mVertexPitch;   // +0x38
	unsigned char pad_0x3C[0x30];
	cTerrainVertex *mVertices;   // +0x6C
};

extern const float DAT_00b0d688;  // cells per metre, 1/16

#pragma code_seg(".text$00741260")
float cSTETerrain::GetAltitude(float x, float z)
{
	if (!LocationIsInBounds(x, z))
		return 0.0f;

	float gridX = DAT_00b0d688 * x;
	unsigned int cellX = FloorToInt(gridX);
	if ((float)(int)(cellX + 1) == gridX)
		++cellX;
	float gridZ = DAT_00b0d688 * z;
	unsigned int cellZ = FloorToInt(gridZ);
	if ((float)(int)(cellZ + 1) == gridZ)
		++cellZ;
	if (cellX > mMaxCellX)
		cellX = mMaxCellX;
	if (cellZ > mMaxCellZ)
		cellZ = mMaxCellZ;

	const cTerrainVertex *top = &mVertices[mVertexPitch * cellZ + cellX];
	float altitude = top->mAltitude;
	// position of the cell corner, held in locals as in 0x00745A40; the binary subtracts them only after both products (0x74136B)
	float cornerX = cellX * 16.0f;
	float cornerZ = cellZ * 16.0f;
	float dx = x - cornerX;
	float dz = z - cornerZ;
	const cTerrainVertex *bottom = &mVertices[(cellZ + 1) * mVertexPitch + cellX];
	float opposite = bottom[1].mAltitude;
	if (dx <= dz)
	{
		float corner = bottom[0].mAltitude;
		return ((opposite - corner) * dx + (corner - altitude) * dz) * DAT_00b0d688 + altitude;
	}
	float corner = top[1].mAltitude;
	return ((opposite - corner) * dz + (corner - altitude) * dx) * DAT_00b0d688 + altitude;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
