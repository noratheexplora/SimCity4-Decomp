#define SLOT(n) virtual void vfn_##n();
struct cS3DVector3 { float x, y, z; };
class cISTETerrain
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14)
	virtual float GetCellSize();                                 // +0x18
	SLOT(0x1c) SLOT(0x20) SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40)
	virtual void GetCornerAltitudes(int x, int z, float *altitudes);   // +0x44
	SLOT(0x48) SLOT(0x4c) SLOT(0x50) SLOT(0x54) SLOT(0x58) SLOT(0x5c) SLOT(0x60) SLOT(0x64) SLOT(0x68) SLOT(0x6c) SLOT(0x70) SLOT(0x74)
	virtual float GetAltitude(float x, float z);                 // +0x78
	SLOT(0x7c) SLOT(0x80) SLOT(0x84)
	virtual bool IsFlatCell(int x, int z);                       // +0x88
};
class cSC4PowerLineTool
{
public:
	void ComputePolePosition(int x, int z, cS3DVector3 &position);

	char pad_0x00[0x44];
	cISTETerrain *terrain;                                       // +0x44
};

#pragma code_seg(".text$0064EFE0")
void cSC4PowerLineTool::ComputePolePosition(int x, int z, cS3DVector3 &position)
{
	float cellSize = terrain->GetCellSize();
	float highest = -3.4028235e38f;
	position.x = (x + 0.5f) * cellSize;
	position.z = (z + 0.5f) * cellSize;
	if (terrain->IsFlatCell(x, z))
	{
		position.y = terrain->GetAltitude(position.x, position.z) + 0.5f;
		return;
	}
	float altitudes[4];
	terrain->GetCornerAltitudes(x, z, altitudes);
	for (int i = 0; i < 4; ++i)
	{
		if (altitudes[i] > highest)
			highest = altitudes[i];
	}
	position.y = highest + 0.5f;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
