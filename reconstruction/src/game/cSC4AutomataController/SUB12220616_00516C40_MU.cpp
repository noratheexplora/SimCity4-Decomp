extern const float DAT_00b227cc_00516C40;
struct cS3DVector3_00516C40
{
	float x, y, z;
	cS3DVector3_00516C40() : x(DAT_00b227cc_00516C40), y(DAT_00b227cc_00516C40), z(DAT_00b227cc_00516C40) {}
	cS3DVector3_00516C40(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3_00516C40(const cS3DVector3_00516C40 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_00516C40 &operator=(const cS3DVector3_00516C40 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
inline cS3DVector3_00516C40 operator+(const cS3DVector3_00516C40 &a, const cS3DVector3_00516C40 &b) { return cS3DVector3_00516C40(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3_00516C40 operator-(const cS3DVector3_00516C40 &a, const cS3DVector3_00516C40 &b) { return cS3DVector3_00516C40(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3_00516C40 operator*(const cS3DVector3_00516C40 &a, float scale) { return cS3DVector3_00516C40(a.x * scale, a.y * scale, a.z * scale); }
class cRZRandom_00516C40
{
public:
	cRZRandom_00516C40(int seed);                                  // 0x00913A5C
private:
	int state[6];
};
struct cCellRect_00516C40 { int left, top, right, bottom; };
class cISC4Occupant_00516C40
{
public:
	virtual void vfn_0x00_00516C40(); virtual void vfn_0x04_00516C40(); virtual void vfn_0x08_00516C40(); virtual void vfn_0x0c_00516C40(); virtual void vfn_0x10_00516C40(); virtual void vfn_0x14_00516C40(); virtual void vfn_0x18_00516C40(); virtual void vfn_0x1c_00516C40();
	virtual void GetPosition(cS3DVector3_00516C40 *position);      // +0x20
};
class cISC4Lot_00516C40
{
public:
	virtual void vfn_0x00_00516C40(); virtual void vfn_0x04_00516C40(); virtual void vfn_0x08_00516C40(); virtual void vfn_0x0c_00516C40(); virtual void vfn_0x10_00516C40(); virtual void vfn_0x14_00516C40(); virtual void vfn_0x18_00516C40(); virtual void vfn_0x1c_00516C40(); virtual void vfn_0x20_00516C40(); virtual void vfn_0x24_00516C40(); virtual void vfn_0x28_00516C40(); virtual void vfn_0x2c_00516C40(); virtual void vfn_0x30_00516C40(); virtual void vfn_0x34_00516C40();
	virtual void GetBoundingRect(cCellRect_00516C40 &cells);       // +0x38
	virtual void vfn_0x3c_00516C40(); virtual void vfn_0x40_00516C40(); virtual void vfn_0x44_00516C40(); virtual void vfn_0x48_00516C40(); virtual void vfn_0x4c_00516C40(); virtual void vfn_0x50_00516C40(); virtual void vfn_0x54_00516C40(); virtual void vfn_0x58_00516C40();
	virtual int GetFacing();                              // +0x5c
};
class cISC4LotManager_00516C40
{
public:
	virtual void vfn_0x00_00516C40(); virtual void vfn_0x04_00516C40(); virtual void vfn_0x08_00516C40(); virtual void vfn_0x0c_00516C40(); virtual void vfn_0x10_00516C40(); virtual void vfn_0x14_00516C40(); virtual void vfn_0x18_00516C40(); virtual void vfn_0x1c_00516C40(); virtual void vfn_0x20_00516C40(); virtual void vfn_0x24_00516C40(); virtual void vfn_0x28_00516C40(); virtual void vfn_0x2c_00516C40(); virtual void vfn_0x30_00516C40(); virtual void vfn_0x34_00516C40();
	virtual cISC4Lot_00516C40 *GetOccupantLot(cISC4Occupant_00516C40 *occupant);   // +0x38
};
class cISC4City_00516C40
{
public:
	virtual void vfn_0x00_00516C40(); virtual void vfn_0x04_00516C40(); virtual void vfn_0x08_00516C40(); virtual void vfn_0x0c_00516C40(); virtual void vfn_0x10_00516C40(); virtual void vfn_0x14_00516C40(); virtual void vfn_0x18_00516C40(); virtual void vfn_0x1c_00516C40(); virtual void vfn_0x20_00516C40(); virtual void vfn_0x24_00516C40(); virtual void vfn_0x28_00516C40(); virtual void vfn_0x2c_00516C40(); virtual void vfn_0x30_00516C40(); virtual void vfn_0x34_00516C40(); virtual void vfn_0x38_00516C40(); virtual void vfn_0x3c_00516C40(); virtual void vfn_0x40_00516C40(); virtual void vfn_0x44_00516C40(); virtual void vfn_0x48_00516C40(); virtual void vfn_0x4c_00516C40(); virtual void vfn_0x50_00516C40(); virtual void vfn_0x54_00516C40(); virtual void vfn_0x58_00516C40(); virtual void vfn_0x5c_00516C40(); virtual void vfn_0x60_00516C40(); virtual void vfn_0x64_00516C40(); virtual void vfn_0x68_00516C40(); virtual void vfn_0x6c_00516C40(); virtual void vfn_0x70_00516C40(); virtual void vfn_0x74_00516C40(); virtual void vfn_0x78_00516C40(); virtual void vfn_0x7c_00516C40(); virtual void vfn_0x80_00516C40();
	virtual cISC4LotManager_00516C40 *GetLotManager();             // +0x84
};
extern cISC4City_00516C40 *gCity_00516C40;                                  // 0x00B43CEC
class cSC4AutomataController_00516C40
{
public:
	void GetLotFacingPoint(cS3DVector3_00516C40 *point) const;
	int pad_0x00[3];
	cISC4Occupant_00516C40 *occupant;                              // +0x0c
	int pad_0x10;
	cS3DVector3_00516C40 position;                                 // +0x14
};
#pragma code_seg(".text$00516C40")
void cSC4AutomataController_00516C40::GetLotFacingPoint(cS3DVector3_00516C40 *point) const
{
	cRZRandom_00516C40 random(-1);
	cS3DVector3_00516C40 start;
	cS3DVector3_00516C40 end;
	if (occupant)
	{
		cISC4LotManager_00516C40 *lotManager = gCity_00516C40->GetLotManager();
		if (lotManager && occupant)
		{
			cISC4Lot_00516C40 *lot = lotManager->GetOccupantLot(occupant);
			if (lot)
			{
				cCellRect_00516C40 cells;
				lot->GetBoundingRect(cells);
				cS3DVector3_00516C40 topLeft_00516C40(static_cast<float>(cells.left << 4), 0.0f, static_cast<float>(cells.top << 4));
				cS3DVector3_00516C40 bottomRight_00516C40(static_cast<float>((cells.right + 1) << 4), 0.0f, static_cast<float>((cells.bottom + 1) << 4));
				switch (lot->GetFacing())
				{
					case 0:
						start.x = topLeft_00516C40.x;
						start.y = 0.0f;
						start.z = topLeft_00516C40.z - 1.0f;
						end.x = bottomRight_00516C40.x;
						end.y = 0.0f;
						end.z = topLeft_00516C40.z - 1.0f;
						break;
					case 1:
						start.x = bottomRight_00516C40.x + 1.0f;
						start.y = 0.0f;
						start.z = topLeft_00516C40.z;
						end.x = bottomRight_00516C40.x + 1.0f;
						end.y = 0.0f;
						end.z = bottomRight_00516C40.z;
						break;
					case 2:
						start.x = bottomRight_00516C40.x;
						start.y = 0.0f;
						start.z = bottomRight_00516C40.z + 1.0f;
						end.x = topLeft_00516C40.x;
						end.y = 0.0f;
						end.z = bottomRight_00516C40.z + 1.0f;
						break;
					case 3:
						start.x = topLeft_00516C40.x - 1.0f;
						start.y = 0.0f;
						start.z = bottomRight_00516C40.z;
						end.x = topLeft_00516C40.x - 1.0f;
						end.y = 0.0f;
						end.z = topLeft_00516C40.z;
						break;
				}
				*point = start + (end - start) * 0.5f;
				return;
			}
		}
		occupant->GetPosition(point);
		return;
	}
	*point = position;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
